from pathlib import Path
from zipfile import ZipFile, ZIP_DEFLATED
source = Path(input("Folder to back up: ")).expanduser()
if not source.is_dir(): raise SystemExit("Folder not found")
target = source.with_name(source.name + "-backup.zip")
with ZipFile(target, "w", ZIP_DEFLATED) as archive:
    for item in source.rglob("*"):
        if item.is_file(): archive.write(item, item.relative_to(source.parent))
print("Created:", target)
