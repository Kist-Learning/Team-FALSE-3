graph={"A":["B","C"],"B":["D"],"C":["E"],"D":[],"E":[]}
def dfs(node, seen=None):
    if seen is None: seen=set()
    if node in seen: return
    seen.add(node); print(node,end=" ")
    for nxt in graph[node]: dfs(nxt,seen)
dfs("A"); print()
