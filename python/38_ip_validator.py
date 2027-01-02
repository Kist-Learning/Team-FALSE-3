import ipaddress


def validate_ip(address):
    try:
        ip = ipaddress.ip_address(address)
        return True, f"Valid IPv{ip.version}"
    except ValueError:
        return False, "Invalid IP address"


if __name__ == "__main__":
    for test in ["192.168.1.1", "999.0.0.1", "2001:db8::1"]:
        print(test, "->", validate_ip(test))
