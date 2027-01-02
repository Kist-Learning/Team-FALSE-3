import csv
from pathlib import Path
path = Path(input("CSV path: "))
with path.open(newline="", encoding="utf-8") as f:
    rows = list(csv.DictReader(f))
print("Rows:", len(rows))
print("Columns:", list(rows[0]) if rows else [])
