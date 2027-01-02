import re
email = input("Email: ").strip()
print("Looks valid" if re.fullmatch(r"[\w.+-]+@[\w-]+(?:\.[\w-]+)+", email) else "Invalid format")
