SELECT * FROM Employees;


SELECT TotalCount = COUNT(MonthlySalary),
	   TotalSum = SUM(MonthlySalary),
	   Average = AVG(MonthlySalary),
	   MAXSalary = MAX(MonthlySalary),
	   MINSalary = MIN(MonthlySalary)
FROM Employees;



SELECT DepartmentID, TotalCount = COUNT(MonthlySalary),
	   TotalSum = SUM(MonthlySalary),
	   Average = AVG(MonthlySalary),
	   MAXSalary = MAX(MonthlySalary),
	   MINSalary = MIN(MonthlySalary)

FROM Employees
	Group by DepartmentID
	Order by DepartmentID;