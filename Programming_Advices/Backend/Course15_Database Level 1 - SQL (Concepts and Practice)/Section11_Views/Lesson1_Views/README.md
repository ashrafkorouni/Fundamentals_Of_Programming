# SQL CREATE VIEW Statement 

**In SQL**, a `VIEW` is a virtual table based on the result-set of an SQL statement.

* A `VIEW` contains `rows` and `columns`, just like a real table.  
* The `fields` in a `VIEW` are `fields` from one or more real `tables` in the **database**.
* You can add `SQL statements` and `functions` to a `VIEW` and present the data as if   
the data were coming from one single table.

---
A `VIEW` is created with the `CREATE VIEW` statement. 
```SQL
CREATE VIEW Syntax
CREATE VIEW view_name AS
SELECT column1, column2, ...
FROM table_name
WHERE condition;
```

> Note: A view always shows up-to-date data! The database engine recreates the view, every time a user queries it.