


SELECT DepartmentID, ToatalCount = COUNT(MonthlySalary),
			TotalSum = SUM(MonthlySalary),
			Average = AVG(MonthlySalary),
			MinSalary = MIN(MonthlySalary),
			MaxSalary = MAX(MonthlySalary)

from Employees
GROUP BY DepartmentID

HAVING COUNT(MonthlySalary) > 100
order by DepartmentID;


SELECT * FROM
(
SELECT DepartmentID, ToatalCount = COUNT(MonthlySalary),
			TotalSum = SUM(MonthlySalary),
			Average = AVG(MonthlySalary),
			MinSalary = MIN(MonthlySalary),
			MaxSalary = MAX(MonthlySalary)

from Employees
GROUP BY DepartmentID
)R1

WHERE R1.ToatalCount > 100
ORDER BY R1.DepartmentID;
