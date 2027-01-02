def binary_search(values, target):
    lo, hi = 0, len(values)-1
    while lo <= hi:
        mid = (lo+hi)//2
        if values[mid] == target: return mid
        if values[mid] < target: lo = mid+1
        else: hi = mid-1
    return -1

print(binary_search([2, 4, 6, 8, 10], 8))
