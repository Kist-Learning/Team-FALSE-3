def bubble_sort(values):
    a = list(values)
    for end in range(len(a) - 1, 0, -1):
        changed = False
        for i in range(end):
            if a[i] > a[i + 1]:
                a[i], a[i + 1] = a[i + 1], a[i]
                changed = True
        if not changed: break
    return a

if __name__ == "__main__": print(bubble_sort([5, 1, 4, 2, 8]))
