# SQL Query Explanation

## Purpose

This query calculates the percentage of vehicles for each manufacturer (between **1950** and **2000**) relative to the total number of vehicles in the `VehicleDetails` table.

## How It Works

- The inner query:
  - Joins the `VehicleDetails` and `Makes` tables.
  - Filters vehicles manufactured between **1950** and **2000**.
  - Groups the data by manufacturer.
  - Counts the number of vehicles for each manufacturer.
  - Retrieves the total number of vehicles from the `VehicleDetails` table using a subquery.

- The outer query:
  - Calculates the percentage (`Perc`) by dividing `NumberOfVehicles` by `TotalVehicles`.
  - Uses `CAST(... AS FLOAT)` to ensure decimal division instead of integer division.
  - Sorts the results in descending order by the number of vehicles.

## Output

The result displays:

- **Make** – Manufacturer name.
- **NumberOfVehicles** – Number of vehicles for each manufacturer.
- **TotalVehicles** – Total number of vehicles.
- **Perc** – The percentage of vehicles for each manufacturer relative to the total number of vehicles.