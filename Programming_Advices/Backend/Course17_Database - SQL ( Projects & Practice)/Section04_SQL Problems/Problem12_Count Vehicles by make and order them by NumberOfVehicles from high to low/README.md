# SQL Query Explanation

## Purpose

This query counts the total number of vehicles for each manufacturer.

## How It Works

- Joins the `VehicleDetails` and `Makes` tables using `MakeID`.
- Groups the records by manufacturer (`Make`).
- Uses `COUNT(*)` to calculate the number of vehicles for each manufacturer.
- Sorts the results in descending order based on the number of vehicles.

## Output

The result displays:

- **Make** – Manufacturer name.
- **NumberOfVehicles** – Total number of vehicles for each manufacturer.