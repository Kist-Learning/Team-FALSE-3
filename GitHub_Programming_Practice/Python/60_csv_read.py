import csv
with open("students.csv",newline="",encoding="utf-8") as f:
    for row in csv.DictReader(f): print(row)
