import time
import numpy as np

while True:
    try:
        n = int(input("Enter matrix size N (0 to exit): "))
    except (ValueError, EOFError, KeyboardInterrupt):
        break
    if n <= 0:
        break

    start = time.perf_counter()
    m = [[i + j for j in range(n)] for i in range(n)]
    print(f"Pure Python time: {time.perf_counter() - start:.4f} s")

    start = time.perf_counter()
    a = np.add.outer(np.arange(n), np.arange(n))
    print(f"NumPy time: {time.perf_counter() - start:.4f} s")