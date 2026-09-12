# Contact Search Application - ADO.NET Parameterized Queries

A C# console application demonstrating how to safely query a Microsoft SQL Server database (`ContactsDB`) using **parameterized queries** in ADO.NET to filter contact records by specific criteria.

---

## 📌 Overview

This project extends basic database operations by demonstrating how to search and filter database records securely. It showcases two filter methods:
1. Searching contacts by **First Name**.
2. Searching contacts by both **First Name** and **Country ID**.

Crucially, it utilizes **SQL Parameters** (`@FirstName`, `@CountryID`) to prevent SQL Injection vulnerabilities.
