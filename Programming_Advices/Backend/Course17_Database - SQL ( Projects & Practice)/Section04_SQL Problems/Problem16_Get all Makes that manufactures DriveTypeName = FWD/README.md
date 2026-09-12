# Get All Makes That Manufacture FWD Vehicles

## Description
This query retrieves all **unique vehicle makes** that manufacture vehicles with the **FWD (Front-Wheel Drive)** drivetrain.

## SQL Query
```sql
SELECT DISTINCT Makes.Make, DriveTypes.DriveTypeName
FROM DriveTypes
INNER JOIN VehicleDetails
    ON DriveTypes.DriveTypeID = VehicleDetails.DriveTypeID
INNER JOIN Makes
    ON VehicleDetails.MakeID = Makes.MakeID
WHERE DriveTypes.DriveTypeName = 'FWD'
ORDER BY Makes.Make;
```

## Explanation
- `SELECT DISTINCT` → Returns unique make names without duplicates.
- `INNER JOIN` → Combines the `DriveTypes`, `VehicleDetails`, and `Makes` tables using their related keys.
- `WHERE DriveTypes.DriveTypeName = 'FWD'` → Filters the results to include only Front-Wheel Drive vehicles.
- `ORDER BY Makes.Make` → Sorts the results alphabetically by make name.

## Example Output
| Make | DriveTypeName |
|------|---------------|
| Acura | FWD |
| Audi | FWD |
| Chevrolet | FWD |
| Honda | FWD |