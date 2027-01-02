def insertion_sort(arr):
    data = arr[:]
    for i in range(1, len(data)):
        key = data[i]
        j = i - 1
        while j >= 0 and key < data[j]:
            data[j + 1] = data[j]
            j -= 1
        data[j + 1] = key
    return data


if __name__ == "__main__":
    nums = [12, 11, 13, 5, 6]
    print("Sorted:", insertion_sort(nums))
