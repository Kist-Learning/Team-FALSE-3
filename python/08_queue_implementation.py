from collections import deque
class Queue:
    def __init__(self): self.q = deque()
    def enqueue(self, x): self.q.append(x)
    def dequeue(self): return self.q.popleft()

q = Queue(); q.enqueue('a'); q.enqueue('b'); print(q.dequeue())
