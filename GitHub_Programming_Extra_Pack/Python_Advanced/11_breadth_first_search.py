from collections import deque
graph={"A":["B","C"],"B":["D"],"C":["E"],"D":[],"E":[]}
def bfs(start):
    seen={start}; q=deque([start])
    while q:
        node=q.popleft(); print(node,end=" ")
        for nxt in graph[node]:
            if nxt not in seen: seen.add(nxt); q.append(nxt)
bfs("A"); print()
