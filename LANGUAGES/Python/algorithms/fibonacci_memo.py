from functools import lru_cache

@lru_cache(maxsize=None)
def fibonacci(n):
    if n < 0: raise ValueError("n must be non-negative")
    return n if n < 2 else fibonacci(n - 1) + fibonacci(n - 2)

if __name__ == "__main__": print([fibonacci(i) for i in range(12)])
