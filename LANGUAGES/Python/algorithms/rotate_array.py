def rotate_right(values, steps):
    if not values: return []
    steps %= len(values)
    return list(values[-steps:]) + list(values[:-steps]) if steps else list(values)

if __name__ == "__main__": print(rotate_right([1, 2, 3, 4, 5], 2))
