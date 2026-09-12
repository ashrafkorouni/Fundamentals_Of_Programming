# Query: Vehicles with Engine Size Greater Than 3 Liters and 2 Doors

## Description
This query retrieves all vehicles that have an engine size greater than **3.0 liters** and exactly **2 doors**.

## SQL Query
```sql
SELECT *
FROM VehicleDetails
WHERE Engine_Liter_Display > 3
  AND NumDoors = 2;
```

## Explanation
- `SELECT *` returns all columns from the `VehicleDetails` table.
- `WHERE Engine_Liter_Display > 3` filters vehicles with an engine larger than 3 liters.
- `AND NumDoors = 2` limits the results to vehicles that have exactly two doors.