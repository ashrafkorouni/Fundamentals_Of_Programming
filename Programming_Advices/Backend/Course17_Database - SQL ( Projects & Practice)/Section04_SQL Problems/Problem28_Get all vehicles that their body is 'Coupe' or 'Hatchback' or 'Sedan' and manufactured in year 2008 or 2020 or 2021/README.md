# Query: Selected Body Types in Specific Years

## Description
This query retrieves all vehicles with a **Coupe**, **Hatchback**, or **Sedan** body type that were manufactured in **2008**, **2020**, or **2021**.

## SQL Query
```sql
SELECT BodyName, VehicleDetails.*
FROM VehicleDetails
INNER JOIN Bodies
    ON VehicleDetails.BodyID = Bodies.BodyID
WHERE BodyName IN ('Coupe', 'Hatchback', 'Sedan')
  AND Year IN (2008, 2020, 2021);
```

## Explanation
- `INNER JOIN Bodies` combines the `VehicleDetails` table with the `Bodies` table to display the body type.
- `BodyName IN ('Coupe', 'Hatchback', 'Sedan')` filters vehicles by the selected body types.
- `Year IN (2008, 2020, 2021)` returns only vehicles manufactured in one of the specified years.
```