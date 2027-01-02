def binary_to_decimal(bits):
    if not bits or set(bits) - {"0", "1"}: raise ValueError("Invalid binary string")
    return int(bits, 2)

if __name__ == "__main__": print(binary_to_decimal("101101"))
