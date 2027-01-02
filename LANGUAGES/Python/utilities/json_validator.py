import json
from pathlib import Path
path = Path(input("JSON file path: "))
try:
    data = json.loads(path.read_text(encoding="utf-8"))
    print("Valid JSON:", type(data).__name__)
except (OSError, json.JSONDecodeError) as error:
    print("Could not validate:", error)
