from collections import deque

def sliding_max(values, k):
    if k < 1 or k > len(values): raise ValueError("Invalid window size")
    q, result = deque(), []
    for i, value in enumerate(values):
        while q and q[0] <= i - k: q.popleft()
        while q and values[q[-1]] <= value: q.pop()
        q.append(i)
        if i >= k - 1: result.append(values[q[0]])
    return result

if __name__ == "__main__": print(sliding_max([1, 3, -1, -3, 5, 3, 6, 7], 3))
