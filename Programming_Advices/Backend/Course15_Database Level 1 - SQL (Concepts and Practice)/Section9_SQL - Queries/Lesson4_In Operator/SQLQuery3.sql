

SELECT * FROM Employees
WHERE DepartmentID = 1 OR DepartmentID = 3 OR DepartmentID = 5 OR DepartmentID = 7;


SELECT * FROM Employees
WHERE DepartmentID IN (1,3,5,7);


SELECT Departments.Name FROM Departments
WHERE
ID IN (SELECT DepartmentID FROM Employees WHERE MonthlySalary <= 210);

SELECT Countries.Name FROM Countries
WHERE
ID IN (SELECT CountryID FROM Employees where MonthlySalary <= 210);


SELECT Countries.Name FROM Countries
WHERE
ID IN (SELECT CountryID FROM Employees where MonthlySalary <= 210 and Gendor = 'f'); 

SELECT Countries.Name FROM Countries
WHERE
ID NOT IN (SELECT CountryID FROM Employees where MonthlySalary <= 210 and Gendor = 'f'); 


SELECT Departments.Name FROM Departments
WHERE
ID IN (SELECT DepartmentID FROM Employees WHERE ExitDate IS NOT NULL);


SELECT * FROM Employees
WHERE Gendor IN ('M') and CountryID IN (1, 2);

SELECT * FROM Employees
WHERE FirstName IN ('Harper', 'Luna', 'Kai');


SELECT FirstName FROM Employees
WHERE DepartmentID IN (1,2);
