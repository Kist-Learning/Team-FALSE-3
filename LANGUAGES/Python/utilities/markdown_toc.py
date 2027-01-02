from pathlib import Path
path = Path(input("Markdown file: "))
lines = path.read_text(encoding="utf-8").splitlines()
for line in lines:
    if line.startswith("#"):
        title = line.lstrip("#").strip()
        slug = "-".join(title.lower().split())
        print("  " * max(0, line.count("#") - 1) + f"- [{title}](#{slug})")
