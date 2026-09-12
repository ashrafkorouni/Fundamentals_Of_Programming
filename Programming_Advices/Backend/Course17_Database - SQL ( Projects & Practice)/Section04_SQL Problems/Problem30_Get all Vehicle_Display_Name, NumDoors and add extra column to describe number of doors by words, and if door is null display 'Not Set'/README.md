# Query: Display Vehicle Door Descriptions

## Description
This query displays each vehicle's name, the number of doors, and a readable description of the door count using a `CASE` expression.

## SQL Query
```sql
SELECT
    Vehicle_Display_Name,
    NumDoors,
    DoorDescription =
    CASE
        WHEN NumDoors IS NULL THEN 'Not set'
        WHEN NumDoors = 0 THEN 'Zero Door'
        WHEN NumDoors = 1 THEN 'One Door'
        WHEN NumDoors = 2 THEN 'Two Doors'
        WHEN NumDoors = 3 THEN 'Three Doors'
        WHEN NumDoors = 4 THEN 'Four Doors'
        WHEN NumDoors = 5 THEN 'Five Doors'
        WHEN NumDoors = 6 THEN 'Six Doors'
        WHEN NumDoors = 8 THEN 'Eight Doors'
        ELSE 'Unknown'
    END
FROM VehicleDetails;
```

## Explanation
- `Vehicle_Display_Name` displays the vehicle name.
- `NumDoors` shows the actual number of doors.
- The `CASE` expression converts the numeric door count into a descriptive text.
- If `NumDoors` is `NULL`, it displays **"Not set"**.
- If the value does not match any defined case, it displays **"Unknown"**.
```