from pathlib import Path
with Path("context-demo.txt").open("w", encoding="utf-8") as file:
    file.write("Managed file resource.\\n")
print(Path("context-demo.txt").read_text(encoding="utf-8"))
