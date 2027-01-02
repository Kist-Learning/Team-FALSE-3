import string
def assess(password):
    checks = [len(password) >= 12, any(c.islower() for c in password),
              any(c.isupper() for c in password), any(c.isdigit() for c in password),
              any(c in string.punctuation for c in password)]
    return sum(checks), len(checks)
if __name__ == "__main__":
    score, total = assess(input("Password to assess (not stored): "))
    print(f"Checklist: {score}/{total}. Use a unique password and a password manager.")
