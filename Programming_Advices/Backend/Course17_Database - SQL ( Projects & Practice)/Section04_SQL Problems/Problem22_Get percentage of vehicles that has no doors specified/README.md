# Get Percentage of Vehicles with Unspecified Number of Doors

## Description
This query calculates the percentage of vehicles that do not have a specified **number of doors**.

## How It Works
- Counts the number of vehicles where **NumDoors** is `NULL`.
- Counts the total number of vehicles in the **VehicleDetails** table.
- Converts both counts to `FLOAT` using `CAST` to ensure decimal division.
- Divides the number of vehicles with unspecified doors by the total number of vehicles.
- Returns the result as **PercOfNoSpecifiedDoors**.

## Output
| Column | Description |
|--------|-------------|
| PercOfNoSpecifiedDoors | Percentage of vehicles with no specified number of doors |