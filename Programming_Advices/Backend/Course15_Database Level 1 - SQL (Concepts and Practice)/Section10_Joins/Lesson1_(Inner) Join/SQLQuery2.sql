


SELECT        Employees.ID, Employees.FirstName, Employees.LastName, Departments.Name AS DeptName
FROM            Employees INNER JOIN
                         Departments ON Employees.DepartmentID = Departments.ID



SELECT        Employees.ID, Employees.FirstName, Employees.LastName, Departments.Name AS DeptName
FROM            Employees INNER JOIN
                         Departments ON Employees.DepartmentID = Departments.ID

WHERE Departments.Name = 'IT';