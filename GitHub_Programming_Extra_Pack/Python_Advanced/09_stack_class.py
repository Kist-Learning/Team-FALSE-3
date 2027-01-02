class Stack:
    def __init__(self): self._items=[]
    def push(self, value): self._items.append(value)
    def pop(self): return self._items.pop()
    def is_empty(self): return not self._items

s=Stack(); s.push(10); s.push(20); print(s.pop())
