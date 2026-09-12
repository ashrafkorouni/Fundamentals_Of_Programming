


SELECT        Employees.ID, Employees.FirstName, Employees.LastName, Employees.MonthlySalary, Countries.Name AS CountryName, Departments.Name AS DeptName
FROM            Employees INNER JOIN
                         Departments ON Employees.DepartmentID = Departments.ID INNER JOIN
                         Countries ON Employees.CountryID = Countries.ID




SELECT        Employees.ID, Employees.FirstName, Employees.LastName, Employees.MonthlySalary, Countries.Name AS CountryName, Departments.Name AS DeptName
FROM            Employees INNER JOIN
                         Departments ON Employees.DepartmentID = Departments.ID INNER JOIN
                         Countries ON Employees.CountryID = Countries.ID

WHERE Departments.Name = 'Marketing'