# Query: Vehicles with Selected Body Types

## Description
This query retrieves all vehicles whose body type is **Coupe**, **Hatchback**, or **Sedan**.

## SQL Query
```sql
SELECT BodyName, VehicleDetails.*
FROM VehicleDetails
INNER JOIN Bodies
    ON VehicleDetails.BodyID = Bodies.BodyID
WHERE BodyName IN ('Coupe', 'Hatchback', 'Sedan');
```

## Explanation
- `INNER JOIN Bodies` combines the `VehicleDetails` table with the `Bodies` table to display the body type.
- `IN ('Coupe', 'Hatchback', 'Sedan')` filters the results to include only vehicles with one of these three body types.
```