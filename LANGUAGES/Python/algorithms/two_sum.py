def two_sum(values, target):
    seen = {}
    for i, value in enumerate(values):
        other = target - value
        if other in seen: return seen[other], i
        seen[value] = i
    return None

if __name__ == "__main__": print(two_sum([2, 7, 11, 15], 9))
