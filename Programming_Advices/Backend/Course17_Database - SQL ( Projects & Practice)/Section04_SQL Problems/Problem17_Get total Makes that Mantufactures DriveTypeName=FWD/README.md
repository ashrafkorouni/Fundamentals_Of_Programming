# Count Makes That Manufacture FWD Vehicles

## Description
This query counts the total number of **unique vehicle makes** that manufacture **FWD (Front-Wheel Drive)** vehicles.

## SQL Query
```sql
SELECT COUNT(*) AS MakeWithFWD
FROM (
    SELECT DISTINCT Makes.Make, DriveTypes.DriveTypeName
    FROM DriveTypes
    INNER JOIN VehicleDetails
        ON DriveTypes.DriveTypeID = VehicleDetails.DriveTypeID
    INNER JOIN Makes
        ON VehicleDetails.MakeID = Makes.MakeID
    WHERE DriveTypes.DriveTypeName = 'FWD'
) AS R1;
```

## Explanation
- `SELECT DISTINCT` → Retrieves unique makes that produce FWD vehicles.
- `WHERE DriveTypes.DriveTypeName = 'FWD'` → Filters the data to include only Front-Wheel Drive vehicles.
- `COUNT(*)` → Counts the total number of unique makes returned by the subquery.
- `AS MakeWithFWD` → Assigns a meaningful name to the result.

## Example Output
| MakeWithFWD |
|------------:|
| 35 |