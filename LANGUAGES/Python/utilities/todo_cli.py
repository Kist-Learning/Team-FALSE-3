import json
from pathlib import Path
DB = Path("todo_tasks.json")
tasks = json.loads(DB.read_text()) if DB.exists() else []
while True:
    command = input("add <task> | list | done <number> | quit: ").strip()
    if command == "quit": break
    if command == "list":
        for i, task in enumerate(tasks, 1): print(i, "[x]" if task["done"] else "[ ]", task["title"])
    elif command.startswith("add "): tasks.append({"title": command[4:], "done": False})
    elif command.startswith("done "):
        try: tasks[int(command.split()[1]) - 1]["done"] = True
        except (ValueError, IndexError): print("Invalid task number")
    DB.write_text(json.dumps(tasks, indent=2), encoding="utf-8")
