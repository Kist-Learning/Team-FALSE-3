import json
from pathlib import Path

class ExpenseTracker:
    def __init__(self, path="expenses.json"):
        self.path = Path(path)
        self.items = json.loads(self.path.read_text()) if self.path.exists() else []
    def add(self, description, amount, category="General"):
        if amount <= 0: raise ValueError("amount must be positive")
        self.items.append({"description": description, "amount": float(amount), "category": category})
        self.save()
    def total(self):
        return sum(item["amount"] for item in self.items)
    def by_category(self):
        result = {}
        for item in self.items:
            result[item["category"]] = result.get(item["category"], 0) + item["amount"]
        return result
    def save(self):
        self.path.write_text(json.dumps(self.items, indent=2), encoding="utf-8")

if __name__ == "__main__":
    tracker = ExpenseTracker()
    print("Current total:", tracker.total())
    print("By category:", tracker.by_category())
