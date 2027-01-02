def bubble_sort(arr):
    a = arr[:]
    for i in range(len(a)):
        for j in range(0, len(a) - i - 1):
            if a[j] > a[j + 1]:
                a[j], a[j + 1] = a[j + 1], a[j]
    return a

print(bubble_sort([64, 34, 25, 12, 22, 11, 90]))
