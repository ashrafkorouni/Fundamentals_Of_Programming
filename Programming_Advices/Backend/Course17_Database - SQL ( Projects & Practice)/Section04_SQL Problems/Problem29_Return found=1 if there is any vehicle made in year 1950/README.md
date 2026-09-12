# Query: Check if a Vehicle Exists from 1950

## Description
This query checks whether there is at least one vehicle manufactured in **1950**. If a matching record exists, it returns **1**.

## SQL Query
```sql
SELECT found = 1
WHERE EXISTS (
    SELECT TOP 1 *
    FROM VehicleDetails
    WHERE Year = 1950
);
```

## Explanation
- `EXISTS` checks whether at least one record matches the condition.
- The subquery searches for any vehicle with `Year = 1950`.
- If a matching record exists, the query returns `found = 1`.
- If no matching record is found, the query returns **no rows**.
```