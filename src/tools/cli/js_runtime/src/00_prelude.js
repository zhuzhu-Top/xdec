// Shared JS identifier & keyword utilities.
const kValidIdentRe = /^[A-Za-z_$][A-Za-z0-9_$]*$/;
const kReservedWords = new Set([
  "break","case","catch","class","const","continue","debugger","default","delete","do",
  "else","enum","export","extends","false","finally","for","function","if","import","in",
  "instanceof","new","null","return","super","switch","this","throw","true","try",
  "typeof","var","void","while","with","yield","let","static","await"
]);

function isValidIdentifierName(s) {
  return typeof s === "string" && kValidIdentRe.test(s) && !kReservedWords.has(s);
}
