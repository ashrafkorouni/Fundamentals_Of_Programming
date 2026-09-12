# Get Vehicles Manufactured Between 1950 and 2000

## SQL Query

```sql
SELECT *
FROM VehicleDetails
WHERE Year BETWEEN 1950 AND 2000;
```

## Purpose

Retrieves all vehicles whose manufacturing year is between **1950** and **2000**, inclusive.

The `BETWEEN` operator checks whether the value of the `Year` column falls within the specified range.

This query is equivalent to:

```sql
SELECT *
FROM VehicleDetails
WHERE Year >= 1950
  AND Year <= 2000;
```

## Example

### Sample Data

| VehicleID | Make | Model | Year |
|-----------|------|-------|------|
| 1 | BMW | X5 | 1998 |
| 2 | Toyota | Camry | 2005 |
| 3 | Honda | Civic | 1978 |
| 4 | Ford | Mustang | 1969 |

### Query Result

| VehicleID | Make | Model | Year |
|-----------|------|-------|------|
| 1 | BMW | X5 | 1998 |
| 3 | Honda | Civic | 1978 |
| 4 | Ford | Mustang | 1969 |

The Toyota Camry (2005) is not included because its manufacturing year is outside the specified range.

## Notes

- `BETWEEN` includes both boundary values (`1950` and `2000`).
- It provides a cleaner and more readable alternative to using `>=` and `<=`.
- This operator can also be used with numeric values, dates, and other comparable data types.