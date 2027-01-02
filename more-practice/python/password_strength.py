# Score a password from 0 to 5 on length and character types.
p = input()
checks = [
    len(p) >= 12,
    any(c.isupper() for c in p),
    any(c.islower() for c in p),
    any(c.isdigit() for c in p),
    any(not c.isalnum() for c in p),
]
print(sum(checks))
