from collections import Counter


def sort_by_frequency(items):
    counts = Counter(items)
    return sorted(items, key=lambda x: (-counts[x], x))


if __name__ == "__main__":
    data = [4, 5, 6, 5, 4, 3, 5]
    print(sort_by_frequency(data))
