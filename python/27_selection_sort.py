def selection_sort(arr):
    data = arr[:]
    n = len(data)
    for i in range(n):
        min_idx = i
        for j in range(i + 1, n):
            if data[j] < data[min_idx]:
                min_idx = j
        data[i], data[min_idx] = data[min_idx], data[i]
    return data


if __name__ == "__main__":
    nums = [64, 25, 12, 22, 11]
    print("Sorted:", selection_sort(nums))
