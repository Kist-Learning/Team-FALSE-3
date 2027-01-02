const fs=require("node:fs"); const path="example.txt"; if(fs.existsSync(path)) console.log(fs.readFileSync(path,"utf8")); else console.log("Create example.txt first.");
