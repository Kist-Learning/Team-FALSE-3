from datetime import date
a=date.fromisoformat(input("First date YYYY-MM-DD: "))
b=date.fromisoformat(input("Second date YYYY-MM-DD: "))
print("Days between:",abs((b-a).days))
