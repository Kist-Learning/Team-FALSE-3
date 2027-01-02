from pathlib import Path
import hashlib, sys
folder = Path(sys.argv[1] if len(sys.argv) > 1 else ".")
seen = {}
for file in folder.rglob("*"):
    if file.is_file():
        digest = hashlib.sha256(file.read_bytes()).hexdigest()
        if digest in seen: print("Duplicate:", file, "matches", seen[digest])
        else: seen[digest] = file
