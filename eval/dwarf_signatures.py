"""The signatures a library was compiled from, read out of its DWARF.

Types are reduced to what the calling convention passes, in the vocabulary of
score.classify_type: a width, `ptr`, `f32`/`f64`, `hfaN_fW`. A struct argument
becomes the registers it travels in, because that is all a caller can see of it.
"""

from __future__ import annotations

import re
import subprocess
from dataclasses import dataclass, field
from pathlib import Path

from gate_common import GateError

# A result written through x8: no register carries it back.
INDIRECT_RESULT = "indirect"

_DIE = re.compile(r"^0x([0-9a-f]+):( +)DW_TAG_(\w+)")
_ATTRIBUTE = re.compile(r"^ +DW_AT_(\w+)\t\((.*)\)$")
_REFERENCE = re.compile(r"0x([0-9a-f]+)")

_ALIASES = {"typedef", "const_type", "volatile_type", "restrict_type", "atomic_type"}
_KEPT = _ALIASES | {
    "subprogram", "formal_parameter", "base_type", "pointer_type", "structure_type", "union_type",
    "enumeration_type", "member", "array_type", "subrange_type",
}


@dataclass
class Die:
    tag: str
    attributes: dict[str, str] = field(default_factory=dict)
    children: list[Die] = field(default_factory=list)


@dataclass(frozen=True)
class Signature:
    name: str
    returns: str
    params: tuple[str, ...]


def read_signatures(dwarfdump: str, library: Path) -> dict[int, Signature]:
    """By entry address, every function whose signature survived compilation."""
    dies = _read_dies([dwarfdump, "--debug-info", str(library)])
    found: dict[int, Signature] = {}
    for die in dies.values():
        if die.tag != "subprogram" or "low_pc" not in die.attributes:
            continue
        # The optimizer changed what it takes or returns and says so: the source
        # is no longer the truth about this code.
        if die.attributes.get("calling_convention") == "DW_CC_nocall":
            continue
        origin = _referenced(dies, die, "abstract_origin") or die
        params = [child for child in origin.children if child.tag == "formal_parameter"]
        found[int(die.attributes["low_pc"], 16)] = Signature(
            origin.attributes["name"].strip('"'),
            _result(dies, _referenced(dies, origin, "type")),
            tuple(register for param in params
                  for register in _argument(dies, _referenced(dies, param, "type"))),
        )
    if not found:
        raise GateError(f"{library} has no DWARF subprograms; was it built with -g?")
    return found


def _read_dies(command: list[str]) -> dict[int, Die]:
    dies: dict[int, Die] = {}
    ancestors: list[Die] = []
    current: Die | None = None
    with subprocess.Popen(command, stdout=subprocess.PIPE, text=True, errors="replace") as process:
        for line in process.stdout:
            if match := _DIE.match(line):
                current = Die(match.group(3))
                depth = len(match.group(2)) // 2
                del ancestors[depth:]
                if ancestors and current.tag in _KEPT:
                    ancestors[-1].children.append(current)
                ancestors.append(current)
                if current.tag in _KEPT:
                    dies[int(match.group(1), 16)] = current
            elif current is not None and (match := _ATTRIBUTE.match(line)):
                current.attributes[match.group(1)] = match.group(2)
    if process.returncode != 0:
        raise GateError(f"{' '.join(command)} failed (exit {process.returncode})")
    return dies


def _referenced(dies: dict[int, Die], die: Die, attribute: str) -> Die | None:
    text = die.attributes.get(attribute)
    if text is None:
        return None
    target = int(_REFERENCE.match(text).group(1), 16)
    if target not in dies:
        # A tag this reader has no rule for. Skipping it would score a wrong truth.
        raise GateError(f"DWARF {attribute} of a {die.tag} refers to an unhandled DIE: {text}")
    return dies[target]


def _strip_aliases(dies: dict[int, Die], type_: Die | None) -> Die | None:
    while type_ is not None and type_.tag in _ALIASES:
        type_ = _referenced(dies, type_, "type")
    return type_


def _size(type_: Die) -> int:
    return int(type_.attributes["byte_size"], 16)


def _scalar(dies: dict[int, Die], type_: Die) -> str | None:
    if type_.tag == "pointer_type":
        return "ptr"
    if type_.tag == "base_type":
        prefix = "f" if type_.attributes["encoding"] == "DW_ATE_float" else ""
        return f"{prefix}{_size(type_) * 8}"
    if type_.tag == "enumeration_type":
        return str(_size(type_) * 8)
    return None


def _float_members(dies: dict[int, Die], type_: Die | None) -> list[str] | None:
    """The floats an aggregate is made of, or None once anything else is in it."""
    type_ = _strip_aliases(dies, type_)
    if type_ is None or type_.tag == "union_type":
        return None
    if type_.tag == "structure_type":
        members: list[str] = []
        for member in (child for child in type_.children if child.tag == "member"):
            inner = _float_members(dies, _referenced(dies, member, "type"))
            if inner is None:
                return None
            members += inner
        return members
    if type_.tag == "array_type":
        inner = _float_members(dies, _referenced(dies, type_, "type"))
        counts = [child.attributes.get("count") for child in type_.children]
        if inner is None or None in counts:
            return None
        for count in counts:
            inner = inner * int(count, 16)
        return inner
    scalar = _scalar(dies, type_)
    return [scalar] if scalar in ("f32", "f64") else None


def _homogeneous(dies: dict[int, Die], type_: Die) -> list[str] | None:
    members = _float_members(dies, type_)
    return members if members and len(members) <= 4 and len(set(members)) == 1 else None


def _result(dies: dict[int, Die], type_: Die | None) -> str:
    type_ = _strip_aliases(dies, type_)
    if type_ is None:
        return "void"
    if scalar := _scalar(dies, type_):
        return scalar
    if members := _homogeneous(dies, type_):
        return members[0] if len(members) == 1 else f"hfa{len(members)}_{members[0]}"
    if _size(type_) > 16:
        return INDIRECT_RESULT
    return "64" if _size(type_) <= 8 else "128"


def _argument(dies: dict[int, Die], type_: Die | None) -> list[str]:
    type_ = _strip_aliases(dies, type_)
    if type_ is None:
        raise GateError("a DWARF parameter has no type")
    if scalar := _scalar(dies, type_):
        return [scalar]
    if members := _homogeneous(dies, type_):
        return members
    if _size(type_) > 16:
        return ["ptr"]
    return ["64"] * ((_size(type_) + 7) // 8)
