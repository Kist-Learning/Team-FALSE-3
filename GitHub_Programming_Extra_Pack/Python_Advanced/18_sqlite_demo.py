import sqlite3
with sqlite3.connect(":memory:") as db:
    db.execute("CREATE TABLE tasks (id INTEGER PRIMARY KEY, title TEXT)")
    db.execute("INSERT INTO tasks(title) VALUES (?)", ("Learn Python",))
    print(db.execute("SELECT id, title FROM tasks").fetchall())
