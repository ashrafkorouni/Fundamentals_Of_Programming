

SELECT * FROM Employees;

SELECT TOP 5 * FROM Employees;

SELECT TOP 10 PERCENT * FROM Employees;


SELECT FirstName, MonthlySalary FROM Employees
ORDER BY MonthlySalary DESC;


SELECT DISTINCT TOP 3 MonthlySalary FROM Employees
ORDER BY MonthlySalary DESC;


SELECT ID, FirstName, MonthlySalary FROM Employees 
WHERE MonthlySalary IN
(
	SELECT DISTINCT TOP 3 MonthlySalary FROM Employees
	ORDER BY MonthlySalary DESC
)
ORDER BY MonthlySalary DESC


SELECT ID, FirstName, MonthlySalary FROM Employees 
WHERE MonthlySalary IN
(
	SELECT DISTINCT TOP 3 MonthlySalary FROM Employees
	ORDER BY MonthlySalary ASC
)
ORDER BY MonthlySalary ASC
