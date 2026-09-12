# SQL Query Explanation

## Purpose

This query shows the number of vehicles for each **manufacturer** and **fuel type** between **1950** and **2000**.

## How It Works

- Joins the `VehicleDetails`, `Makes`, and `FuelTypes` tables.
- Filters vehicles manufactured between **1950** and **2000**.
- Groups the data by both manufacturer (`Make`) and fuel type (`FuelTypeName`).
- Uses `COUNT(*)` to calculate the number of vehicles for each manufacturer and fuel type combination.
- Sorts the results alphabetically by manufacturer name.

## Output

The result displays:

- **Make** – Manufacturer name.
- **FuelTypeName** – Fuel type of the vehicle.
- **NumberOfVehicles** – Number of vehicles for each manufacturer and fuel type combination.