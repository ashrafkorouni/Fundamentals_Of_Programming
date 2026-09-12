# SQL Aliases

* `SQL aliases` are used to give a `table`, or a `column` in a `table`, a **temporary name**.

* `Aliases` are often used to make `column` names more readable.

* An `alias` only exists for the duration of that `query`.

* An `alias` is created with the `AS` keyword.
---

### Alias Column Syntax
```sql
SELECT column_name AS alias_name
FROM table_name;
```
### Examples:
```sql
Select A= 5 * 4 , B= 6/2 



Select A= 5 * 4 , B= 6/2 
from employees



Select ID, FirstName,  A = MonthlySalary/2
from employees


Select ID, FirstName + ' ' + LastName as FullName From Employees;


Select ID, FullName = FirstName + ' ' + LastName  From Employees;


select ID, FirstName , MonthlySalary , YealySalary = MonthlySalary * 12  from employees;


select ID, FirstName , MonthlySalary , YealySalary =MonthlySalary* 12 , BonusAmount= MonthlySalary * BonusPerc  from employees;


select Today = getDate()


select ID, FullName= FirstName + ' ' + LastName, Age = DATEDIFF(Year , DateOfBirth ,getDate()) from Employees;
```




