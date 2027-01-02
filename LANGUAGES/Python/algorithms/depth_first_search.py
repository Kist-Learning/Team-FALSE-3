def dfs(graph, start):
    order, seen = [], set()
    def visit(node):
        if node in seen: return
        seen.add(node); order.append(node)
        for neighbour in graph.get(node, []): visit(neighbour)
    visit(start)
    return order

if __name__ == "__main__":
    print(dfs({"A":["B","C"],"B":["D"],"C":[],"D":[]}, "A"))
