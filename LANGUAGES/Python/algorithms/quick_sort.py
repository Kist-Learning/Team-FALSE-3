def quick_sort(values):
    if len(values) < 2: return list(values)
    pivot = values[len(values) // 2]
    less = [x for x in values if x < pivot]
    equal = [x for x in values if x == pivot]
    greater = [x for x in values if x > pivot]
    return quick_sort(less) + equal + quick_sort(greater)

if __name__ == "__main__": print(quick_sort([4, 1, 7, 4, 2]))
