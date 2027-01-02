from pathlib import Path
folder = Path(input("Directory: ")).expanduser()
files = [p for p in folder.rglob("*") if p.is_file()]
print("File count:", len(files))
print("Total bytes:", sum(p.stat().st_size for p in files))
for suffix in sorted({p.suffix.lower() or "[no extension]" for p in files}):
    print(suffix, sum(1 for p in files if (p.suffix.lower() or "[no extension]") == suffix))
