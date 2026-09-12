


SELECT ID, FirstName, LastName , GendorTitle = 
CASE
	WHEN GENDOR = 'M' THEN 'Male'
	WHEN GENDOR = 'F' THEN 'Female'
	ELSE 'Unknown'
END

FROM Employees

---------------------------------------------


SELECT ID, FirstName, LastName , GendorTitle = 
CASE
	WHEN GENDOR = 'M' THEN 'Male'
	WHEN GENDOR = 'F' THEN 'Female'
	ELSE 'Unknown'
END,

Status = 
CASE
	WHEN ExitDate IS NULL THEN 'Active'
	WHEN ExitDate IS NOT NULL THEN 'Resigned'
END
FROM Employees
-----------------------------------------------


SELECT ID, FirstName, LastName, MonthlySalary,

NewSalaryToBe = 
CASE  
	WHEN Gendor = 'M' THEN MonthlySalary * 1.1
	WHEN Gendor = 'F' THEN MonthlySalary * 1.15
END

FROM Employees
----------------------------------------------

SELECT TOP 5 ID, FirstName, LastName, MonthlySalary,

NewSalaryToBe = 
CASE 
	WHEN MonthlySalary < 800 THEN MonthlySalary * 1.1
END

FROM Employees