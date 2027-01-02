# XOR each character with a key and show the result in hex.
message = input().encode()
encrypted = bytes(b ^ 0x2A for b in message)
print(encrypted.hex())
