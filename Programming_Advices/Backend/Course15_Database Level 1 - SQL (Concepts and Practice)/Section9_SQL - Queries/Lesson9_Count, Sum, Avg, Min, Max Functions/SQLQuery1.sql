SELECT * FROM Employees;


SELECT TotalCount = COUNT(MonthlySalary),
	   TotalSum = SUM(MonthlySalary),
	   Average = AVG(MonthlySalary),
	   MAXSalary = MAX(MonthlySalary),
	   MINSalary = MIN(MonthlySalary)
FROM Employees;



SELECT TotalCount = COUNT(MonthlySalary),
	   TotalSum = SUM(MonthlySalary),
	   Average = AVG(MonthlySalary),
	   MAXSalary = MAX(MonthlySalary),
	   MINSalary = MIN(MonthlySalary)
FROM Employees
WHERE DepartmentID = 1


SELECT TotalEmployees = COUNT(ID) FROM Employees;
SELECT ResignedEmployees = COUNT(EXITDATE) FROM Employees;