# SQL Query Explanation

## Purpose

This query retrieves a list of **unique manufacturers** that produce vehicles with the **Gas** fuel type.

## How It Works

- Joins the `VehicleDetails`, `Makes`, and `FuelTypes` tables.
- Filters the data to include only vehicles with the fuel type **Gas**.
- Uses `DISTINCT` to remove duplicate manufacturer and fuel type combinations.
- Sorts the results alphabetically by manufacturer name.

## Output

The result displays:

- **Make** – Manufacturer name.
- **FuelTypeName** – Fuel type (Gas).

Each manufacturer appears only once in the results.