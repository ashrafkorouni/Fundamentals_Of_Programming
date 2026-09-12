


SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 1;


SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 1
ORDER BY FirstNameASC;


SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 1
ORDER BY FirstName DESC;


SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 1
ORDER BY MonthlySalary ASC;


SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 1
ORDER BY MonthlySalary DESC;


SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 1
ORDER BY FirstName, MonthlySalary;



SELECT ID, FirstName, MonthlySalary FROM Employees
WHERE DepartmentID = 2
ORDER BY FirstName ASC, MonthlySalary DESC;


