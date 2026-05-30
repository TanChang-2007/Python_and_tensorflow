students = {"111-34-3434":"John","132-56-6290":"Peter"}
tuple(students.keys())
("111-34-3434","132-56-6290")

print(tuple(students.values()))

tuple(students.items())
(("111-34-3434","John"),("132-56-6290","Peter"))
print(students.get("111-34-3434"))

print(students.pop("111-34-3434"))

print(students)