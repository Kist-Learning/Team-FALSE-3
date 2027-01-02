def linear_search(arr, x):
    for i, v in enumerate(arr):
        if v == x: return i
    return -1
print(linear_search([10, 20, 30, 40], 30))
