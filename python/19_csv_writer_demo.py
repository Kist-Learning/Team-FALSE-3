import csv
with open('sample.csv', 'w', newline='') as f:
    w = csv.writer(f)
    w.writerow(['ID', 'Name', 'Score'])
    w.writerows([[1, 'Alice', 95], [2, 'Bob', 88]])
