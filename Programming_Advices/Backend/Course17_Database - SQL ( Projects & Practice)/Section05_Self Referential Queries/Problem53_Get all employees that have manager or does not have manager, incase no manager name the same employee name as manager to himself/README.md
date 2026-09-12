# Get Employees with Their Managers

## Description

This query retrieves all employees along with the name of their manager.

It uses a **LEFT JOIN** to join the `Employees` table with itself. This is a **self-join**, where one instance of the table represents the employees and the other represents their managers.

The query also uses a **CASE statement** to handle employees who do not have a manager.

If an employee does not have a manager, the employee's own name is displayed as the `ManagerName`.

## Result

The output contains the following columns:

- **Name** – The employee's name.
- **ManagerID** – The ID of the employee's manager.
- **Salary** – The employee's salary.
- **ManagerName** – The name of the employee's manager. If the employee does not have a manager, their own name is displayed instead.

## Purpose

This query is useful for:

- Displaying all employees regardless of whether they have a manager or not.
- Showing the manager's name for each employee.
- Handling employees with no manager by displaying their own name.
- Analyzing employee and manager relationships within the organization.