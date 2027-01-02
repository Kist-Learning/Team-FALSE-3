from pathlib import Path
p=Path(input("Filename: "))
print("Extension:",p.suffix or "No extension")
