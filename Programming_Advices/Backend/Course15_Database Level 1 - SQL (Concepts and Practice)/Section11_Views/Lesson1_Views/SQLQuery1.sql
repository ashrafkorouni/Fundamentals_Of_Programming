
-- Create a view called ActiveEmployees
-- Shows employees who are still working (ExitDate is NULL)
CREATE VIEW ActiveEmployees AS
SELECT * FROM Employees
WHERE ExitDate IS NULL


-- Create a view called ResignedEmployees
-- Shows employees who have resigned or left the company
CREATE VIEW ResignedEmployees AS
SELECT * FROM Employees
WHERE ExitDate IS NOT NULL

-- Display all active employees
SELECT * FROM ActiveEmployees;


-- Display all resigned employees
SELECT * FROM ResignedEmployees;



