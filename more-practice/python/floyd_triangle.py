# Print Floyd's triangle with n rows.
n = int(input())
k = 1
for i in range(1, n + 1):
    print(*range(k, k + i))
    k += i
