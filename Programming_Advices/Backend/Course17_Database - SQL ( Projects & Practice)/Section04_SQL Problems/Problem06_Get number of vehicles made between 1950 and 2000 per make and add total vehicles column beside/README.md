# SQL Query Explanation

## Purpose

This query displays the number of vehicles produced by each manufacturer between **1950** and **2000**, along with the **total number of vehicles** in the `VehicleDetails` table.

## How It Works

- Joins the `VehicleDetails` and `Makes` tables to retrieve manufacturer names.
- Filters vehicles manufactured between **1950** and **2000**.
- Groups the data by manufacturer (`Make`).
- Uses `COUNT(*)` to calculate the number of vehicles for each manufacturer.
- Uses a subquery to calculate the total number of vehicles in the `VehicleDetails` table.
- Sorts the results in descending order based on the number of vehicles.

## Output

The result displays:

- **Make** – Manufacturer name.
- **NumberOfVehicles** – Number of vehicles for each manufacturer (1950–2000).
- **TotalVehicles** – Total number of vehicles in the `VehicleDetails` table.