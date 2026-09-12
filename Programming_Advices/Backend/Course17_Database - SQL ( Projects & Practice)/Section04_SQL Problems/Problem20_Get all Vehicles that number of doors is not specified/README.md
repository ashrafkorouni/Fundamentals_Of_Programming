# Get Vehicles with Unspecified Number of Doors

## Description
This query retrieves all vehicles where the **number of doors** has not been specified.

## How It Works
- Selects all columns from the **VehicleDetails** table.
- Uses `WHERE NumDoors IS NULL` to filter records with a missing value in the **NumDoors** column.

## Output
Returns all vehicle records that do not have a value for the **NumDoors** field.