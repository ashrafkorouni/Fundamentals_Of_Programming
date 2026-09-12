# SQL Query Explanation

## Purpose

This query retrieves all vehicle records that use **GAS** as their fuel type.

## How It Works

- Joins the `VehicleDetails` and `FuelTypes` tables using `FuelTypeID`.
- Retrieves all columns from the `VehicleDetails` table.
- Retrieves the fuel type name (`FuelTypeName`) from the `FuelTypes` table.
- Filters the results to include only vehicles where the fuel type is **Gas**.

## Output

The result displays:

- **All columns** from the `VehicleDetails` table.
- **FuelTypeName** – The fuel type of each vehicle.

Only vehicles with the fuel type **GAS** are included in the results.