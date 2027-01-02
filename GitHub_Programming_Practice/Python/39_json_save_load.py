import json
student={"name":"Asha","roll":12,"marks":86}
with open("student.json","w",encoding="utf-8") as f: json.dump(student,f,indent=4)
with open("student.json",encoding="utf-8") as f: print(json.load(f))
