from dataclasses import dataclass
@dataclass
class Student:
    name: str
    roll: int
    marks: float

print(Student("Asha", 14, 91.5))
