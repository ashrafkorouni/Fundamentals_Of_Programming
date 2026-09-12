# Get Employees with Their Managers

## Description

This query retrieves each employee along with the name of their manager.

It performs a **self-join** on the `Employees` table by joining the table with itself.

One instance represents the employees, while the other represents their managers.

The query uses a **LEFT JOIN**, which ensures that all employees are included in the result, even if they do not have a manager.

The `ManagerID` of the employee is matched with the `EmployeeID` of another employee to identify the manager.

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
- Showing employees who do not have a manager.