import heapq

def dijkstra(graph, start):
    distances = {node: float("inf") for node in graph}
    distances[start] = 0
    heap = [(0, start)]
    while heap:
        distance, node = heapq.heappop(heap)
        if distance != distances[node]: continue
        for neighbour, weight in graph[node]:
            candidate = distance + weight
            if candidate < distances[neighbour]:
                distances[neighbour] = candidate
                heapq.heappush(heap, (candidate, neighbour))
    return distances

if __name__ == "__main__":
    g = {"A":[("B",4),("C",1)],"B":[("D",1)],"C":[("B",2),("D",5)],"D":[]}
    print(dijkstra(g, "A"))
