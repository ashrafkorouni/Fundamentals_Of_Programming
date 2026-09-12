# Count Vehicles with Unspecified Number of Doors

## Description
This query counts the total number of vehicles where the **number of doors** has not been specified.

## How It Works
- Selects data from the **VehicleDetails** table.
- Uses `COUNT(*)` to count all matching records.
- Applies `WHERE NumDoors IS NULL` to include only vehicles with a missing value in the **NumDoors** column.
- Returns the result with the alias **TotalWithNoSpecifiedDoors**.

## Output
| Column | Description |
|--------|-------------|
| TotalWithNoSpecifiedDoors | Total number of vehicles with no specified number of doors |