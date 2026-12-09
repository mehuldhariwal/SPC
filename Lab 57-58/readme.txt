# Store Information of Five Employees
## Problem
Store the information of five employees using both an array of structure and an array within a structure.

## How it works
- **Array of structure:** `struct Employee emp[5]` stores 5 employees.
- **Array within structure:** the member `float salary[3]` is an array stored inside each employee, holding 3 months of salary.
- Access looks like `emp[i].salary[j]` (employee i, month j).
- The program reads all data, then prints each employee with their 3-month total.

## Sample input / output (one employee shown)
```
Enter details of employee 1
ID: 101
Name: Ravi Kumar
Salary of month 1: 30000
Salary of month 2: 32000
Salary of month 3: 31000
...
--- Employee Information ---

ID: 101
Name: Ravi Kumar
Month 1 salary: 30000.00
Month 2 salary: 32000.00
Month 3 salary: 31000.00
Total salary (3 months): 93000.00
```

## Concepts used
Structures, array of structures, array inside a structure, nested loops.
