# Get All Fuel Types in Random Order

## Description

This query retrieves all records from the `FuelTypes` table and displays them in a **random order** each time the query is executed.

It uses the `NEWID()` function to generate a unique identifier for every row, allowing SQL Server to return the records in a different random sequence on each execution.

## Result

The output contains all columns from the `FuelTypes` table in a randomly ordered list.

## Purpose

This query is useful for:

- Displaying fuel types in a random order.
- Selecting random records for testing or demonstrations.
- Avoiding the same result order every time the query is executed.