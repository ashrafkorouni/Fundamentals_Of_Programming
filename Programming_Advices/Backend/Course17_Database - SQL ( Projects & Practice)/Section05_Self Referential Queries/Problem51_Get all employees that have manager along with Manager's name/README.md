# Get Employees with Their Managers

## Description

This query retrieves each employee along with the name of their manager.

It performs a **self-join** on the `Employees` table by joining the table with itself.  
  
One instance represents the employees, while the other represents their managers.   
  
This allows the query to match each employee with the corresponding manager based on the `ManagerID`.

## Result

The output contains the following columns:

- **Name** – The employee's name.
- **ManagerID** – The ID of the employee's manager.
- **Salary** – The employee's salary.
- **ManagerName** – The name of the employee's manager.

## Purpose

This query is useful for:

- Displaying the reporting relationship between employees and managers.
- Generating organizational and management reports.
- Analyzing employee hierarchy within the organization.