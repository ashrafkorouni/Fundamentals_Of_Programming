# Query: Sport Utility Vehicles After 2020

## Description
This query retrieves all vehicles with a **Sport Utility** body type that were manufactured **after 2020**.

## SQL Query
```sql
SELECT BodyName, VehicleDetails.*
FROM VehicleDetails
INNER JOIN Bodies
    ON VehicleDetails.BodyID = Bodies.BodyID
WHERE BodyName = 'Sport Utility'
  AND Year > 2020;
```

## Explanation
- `INNER JOIN Bodies` combines the `VehicleDetails` table with the `Bodies` table to display the body type.
- `BodyName = 'Sport Utility'` filters vehicles with the **Sport Utility** body style.
- `Year > 2020` returns only vehicles manufactured after **2020**.
```