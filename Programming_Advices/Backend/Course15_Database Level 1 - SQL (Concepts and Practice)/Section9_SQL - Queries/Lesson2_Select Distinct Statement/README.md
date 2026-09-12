# The SQL SELECT DISTINCT Statement  

The `SELECT DISTINCT` statement is used to return only `distinct` `(different)` values.

* **Inside a table, a column often contains many duplicate values;  
and sometimes you only want to list the different (distinct) values.**

`SELECT DISTINCT` Syntax:  
```sql
SELECT DISTINCT column1, column2, ...
FROM table_name;
```
---
### Example:

```mysql

Select DepartmentID from Employees;

Select Distinct  DepartmentID from Employees;


Select FirstName from Employees;

Select Distinct  FirstName from Employees;


Select FirstName, DepartmentID from Employees;

Select distinct FirstName, DepartmentID from Employees;
```