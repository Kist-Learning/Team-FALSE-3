from time import perf_counter

def timer(fn):
    def wrapper(*args, **kwargs):
        start = perf_counter(); result = fn(*args, **kwargs)
        print(f"Elapsed: {perf_counter()-start:.6f}s"); return result
    return wrapper

@timer
def calculate(): return sum(range(1_000_000))
print(calculate())
