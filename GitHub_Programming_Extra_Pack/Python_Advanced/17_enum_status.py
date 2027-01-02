from enum import Enum
class Status(Enum): PENDING="pending"; DONE="done"; FAILED="failed"
print(Status.DONE.value)
