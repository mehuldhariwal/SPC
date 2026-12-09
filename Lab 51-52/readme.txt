# Structure for Student Details
## Problem
Implement a structure for student details. Store multiple students in an array and display their information.

## How it works
- `struct Student` groups roll number, name and marks into one unit.
- `struct Student s[20]` is an array of structures, so up to 20 students can be stored.
- Members are accessed with the dot operator, e.g. `s[i].name`.
- `scanf(" %[^\n]", ...)` reads a name containing spaces.

## Sample input / output
```
Enter number of students: 2

Enter details of student 1
Roll number: 1
Name: Mehul Sharma
Marks: 88.5

Enter details of student 2
Roll number: 2
Name: Aman Singh
Marks: 76

--- Student Information ---
Roll No    Name                 Marks
1          Mehul Sharma         88.50
2          Aman Singh           76.00
```

## Concepts used
Structures, array of structures, dot operator.
