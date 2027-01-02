# Check whether text is a valid IPv4 address.
import ipaddress

try:
    ipaddress.IPv4Address(input())
    print("Valid")
except ValueError:
    print("Invalid")
