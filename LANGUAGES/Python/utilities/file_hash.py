import hashlib, sys
from pathlib import Path
path = Path(sys.argv[1] if len(sys.argv) > 1 else __file__)
digest = hashlib.sha256(path.read_bytes()).hexdigest()
print("SHA-256:", digest)
