def selection_sort(values):
    a = list(values)
    for i in range(len(a)):
        smallest = min(range(i, len(a)), key=a.__getitem__)
        a[i], a[smallest] = a[smallest], a[i]
    return a

if __name__ == "__main__": print(selection_sort([9, 4, 7, 1, 3]))
