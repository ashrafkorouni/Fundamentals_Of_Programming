

SELECT * FROM Employees
where ID >= 300 ;

SELECT * FROM Employees
where NOT ID >= 300 ;


SELECT * FROM Employees
where Gendor = 'm' ;

SELECT * FROM Employees
WHERE HireDate <= '2007';

SELECT * FROM Employees
WHERE (MonthlySalary <= 500) and (Gendor = 'F' or Gendor = 'M');


SELECT * FROM Employees
where DepartmentID = 1 ;


SELECT * FROM Employees
where DepartmentID = 2 ;


SELECT * FROM Employees
where DepartmentID = 3 ;


SELECT * FROM Employees
where DepartmentID = 3 AND DepartmentID = 2;

SELECT * FROM Employees
where DepartmentID = 3 or DepartmentID = 2;


SELECT * FROM Employees
WHERE ExitDate IS NULL;



SELECT * FROM Employees
WHERE ExitDate IS NOT NULL;


SELECT * FROM Employees
WHERE NOT MonthlySalary < 500;


SELECT * FROM Employees
WHERE GENDOR <> 'M';

SELECT * FROM Employees
WHERE CountryID = 1 OR CountryID = 2;

SELECT * FROM Employees 
WHERE (DepartmentID = 1 OR DepartmentID = 2) AND (GENDOR = 'M');

