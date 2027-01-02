class TodoList:
    def __init__(self):
        self.tasks = []

    def add(self, task):
        self.tasks.append({"task": task, "done": False})

    def complete(self, index):
        if 0 <= index < len(self.tasks):
            self.tasks[index]["done"] = True

    def show(self):
        for i, item in enumerate(self.tasks):
            status = "x" if item["done"] else " "
            print(f"[{status}] {i}: {item['task']}")


if __name__ == "__main__":
    todo = TodoList()
    todo.add("Learn C pointers")
    todo.add("Push code to GitHub")
    todo.complete(0)
    todo.show()
