# SQL Query Explanation

## Purpose

This query retrieves all vehicle manufacturers that produced **more than 12,000 vehicles** between **1950 and 2000**, then sorts the results in descending order.

## How It Works

1. The inner query:
   - Joins the `VehicleDetails` and `Makes` tables.
   - Filters vehicles manufactured between **1950** and **2000**.
   - Groups the records by manufacturer (`Make`).
   - Counts the number of vehicles for each manufacturer using `COUNT(*)`.

2. The outer query:
   - Uses the result of the inner query as a temporary table (`R1`).
   - Filters manufacturers with more than **12,000** vehicles.
   - Sorts the output from the highest to the lowest vehicle count.

## Output

The result displays:

- Manufacturer name (`Make`)
- Total number of vehicles (`NumberOfVehicles`)

Only manufacturers with **more than 12,000 vehicles** are included.