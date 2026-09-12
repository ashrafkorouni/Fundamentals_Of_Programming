# Query: Vehicles with OHV Engine and 4 Cylinders

## Description
This query retrieves the **make** and all vehicle details for vehicles that use an **OHV (Overhead Valve)** engine and have **4 cylinders**.

## SQL Query
```sql
SELECT Makes.Make, VehicleDetails.*
FROM VehicleDetails
INNER JOIN Makes
    ON VehicleDetails.MakeID = Makes.MakeID
WHERE VehicleDetails.Engine LIKE '%OHV%'
  AND VehicleDetails.Engine_Cylinders = 4;
```

## Explanation
- `INNER JOIN Makes` combines the `VehicleDetails` table with the `Makes` table to display the vehicle's make.
- `Engine LIKE '%OHV%'` filters vehicles whose engine description contains **"OHV"**.
- `Engine_Cylinders = 4` returns only vehicles with **4-cylinder** engines.
```