const fs = require("node:fs");
const sample = { language: "JavaScript", topic: "JSON" };
fs.writeFileSync("sample-data.json", JSON.stringify(sample, null, 2));
console.log(JSON.parse(fs.readFileSync("sample-data.json", "utf8")));
