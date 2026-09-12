# The SQL IN Operator   
* The `IN` operator allows you to specify multiple values in a `WHERE` clause.

* The `IN` operator is a shorthand for multiple `OR` conditions.
---
### `IN` Syntax:  
```SQL
SELECT column_name(s)
FROM table_name
WHERE column_name IN (value1, value2, ...);
```
*  ### Example 1:
```sql

SELECT FirstName FROM Employees
WHERE DepartmentID IN (1,2);
```

*  ### Example 2:
```sql	
SELECT * FROM Employees
WHERE DepartmentID IN (1,3,5,7);
```
----
### Another Way:
```SQL
SELECT column_name(s)
FROM table_name
WHERE column_name IN (SELECT STATEMENT);
```

* ### Example 1:
```sql
SELECT Countries.Name FROM Countries
WHERE
ID IN (SELECT CountryID FROM Employees where MonthlySalary <= 210);
```

* ### Example 2 with `AND`:
```sql
SELECT Countries.Name FROM Countries
WHERE
ID IN (SELECT CountryID FROM Employees where MonthlySalary <= 210 and Gendor = 'f'); 
```