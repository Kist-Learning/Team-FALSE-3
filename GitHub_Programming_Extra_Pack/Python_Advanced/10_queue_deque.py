from collections import deque
queue=deque(["first", "second"])
queue.append("third")
while queue: print(queue.popleft())
