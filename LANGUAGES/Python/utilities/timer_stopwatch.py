from time import perf_counter
input("Press Enter to start...")
start = perf_counter()
input("Press Enter to stop...")
print(f"Elapsed: {perf_counter() - start:.2f} seconds")
