# Get All Employees Managed by Mohammed

## Description

This query retrieves all employees who are managed by **Mohammed**.

It performs a **self-join** on the `Employees` table by joining the table with itself.

One instance represents the employees, while the other represents their managers.

The query then filters the results using the manager's name, so only employees whose manager is **Mohammed** are returned.

## Result

The output contains the following columns:

- **Name** – The employee's name.
- **ManagerID** – The ID of the employee's manager.
- **Salary** – The employee's salary.
- **ManagerName** – The name of the employee's manager.

## Purpose

This query is useful for:

- Finding all employees managed by Mohammed.
- Displaying the relationship between employees and their manager.
- Generating reports for a specific manager.
- Analyzing employees within a particular management group.