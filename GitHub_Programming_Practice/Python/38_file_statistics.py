from pathlib import Path
p=Path(input("File path: ")); s=p.read_text(encoding="utf-8")
print("Characters:",len(s),"Words:",len(s.split()),"Lines:",len(s.splitlines()))
