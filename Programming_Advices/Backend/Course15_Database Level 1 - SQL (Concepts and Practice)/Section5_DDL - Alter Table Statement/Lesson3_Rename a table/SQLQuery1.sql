USE DB1

----------------------------
--Alter table EMPs
--Rename to employees;
--This statement will make an error because Incorrect syntax near 'Rename'.
-- but in other databases like oracl, my SQL, will Execute
----------------------------

-- at SQL Server We use this statement to rename the table

exec sp_rename 'DEPs', 'Departments';


