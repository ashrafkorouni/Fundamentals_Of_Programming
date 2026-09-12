# SQL Query Explanation

## Purpose

This query retrieves manufacturers that have **more than 20,000 vehicles** in the `VehicleDetails` table.

## How It Works

- Joins the `VehicleDetails` and `Makes` tables using `MakeID`.
- Groups the records by manufacturer (`Make`).
- Uses `COUNT(*)` to calculate the number of vehicles for each manufacturer.
- Uses the `HAVING` clause to keep only manufacturers with more than **20,000** vehicles.
- Sorts the results in descending order based on the number of vehicles.

## Output

The result displays:

- **Make** – Manufacturer name.
- **NumberOfVehicles** – Total number of vehicles for each manufacturer.

Only manufacturers with **more than 20,000 vehicles** are included in the results.