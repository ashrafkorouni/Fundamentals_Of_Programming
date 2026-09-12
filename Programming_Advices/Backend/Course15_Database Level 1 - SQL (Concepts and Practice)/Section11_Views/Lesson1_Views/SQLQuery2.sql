
-- Select specific columns from the Employees table
-- Displays employee ID, first name, last name, and gender
SELECT ID, FirstName, LastName, Gendor FROM Employees;



-- Create a view called ShortDetailedEmployees
-- This view stores a simplified employee list with selected columns only
CREATE VIEW ShortDetailedEmployees AS 
SELECT ID, FirstName, LastName, Gendor FROM Employees;


-- Display all data from the ShortDetailedEmployees view
SELECT * FROM ShortDetailedEmployees;