# Count Vehicles Manufactured Between 1950 and 2000

## SQL Query

```sql
SELECT COUNT(*)
FROM VehicleDetails
WHERE Year BETWEEN 1950 AND 2000;
```

## Purpose

Counts the total number of vehicles manufactured between **1950** and **2000**, inclusive.

Instead of returning all matching records, this query returns a single value representing the total number of vehicles within the specified year range.

## Example

### Sample Data

| VehicleID | Make | Model | Year |
|-----------|------|-------|------|
| 1 | BMW | X5 | 1998 |
| 2 | Toyota | Camry | 2005 |
| 3 | Honda | Civic | 1978 |
| 4 | Ford | Mustang | 1969 |
| 5 | Audi | A4 | 1948 |

### Query

```sql
SELECT COUNT(*)
FROM VehicleDetails
WHERE Year BETWEEN 1950 AND 2000;
```

### Result

| (No column name) |
|------------------|
| 3 |

The result is **3** because only the following vehicles were manufactured between **1950** and **2000**:

- BMW X5 (1998)
- Honda Civic (1978)
- Ford Mustang (1969)

The Toyota Camry (2005) and Audi A4 (1948) are excluded because their manufacturing years fall outside the specified range.

## Notes

- `COUNT(*)` counts all rows that satisfy the `WHERE` condition.
- `BETWEEN` includes both boundary values (`1950` and `2000`).
- The query returns a single numeric value, making it useful for reporting and statistical analysis.