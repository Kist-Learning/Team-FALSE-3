def primes_up_to(limit):
    if limit < 2: return []
    prime = [True] * (limit + 1)
    prime[0] = prime[1] = False
    for number in range(2, int(limit ** 0.5) + 1):
        if prime[number]:
            for multiple in range(number * number, limit + 1, number):
                prime[multiple] = False
    return [i for i, flag in enumerate(prime) if flag]

if __name__ == "__main__": print(primes_up_to(50))
