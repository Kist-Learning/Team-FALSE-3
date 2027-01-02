import csv
rows=[{"name":"Asha","marks":86},{"name":"Ravi","marks":79}]
with open("students.csv","w",newline="",encoding="utf-8") as f:
    w=csv.DictWriter(f,fieldnames=["name","marks"]); w.writeheader(); w.writerows(rows)
print("Created students.csv")
