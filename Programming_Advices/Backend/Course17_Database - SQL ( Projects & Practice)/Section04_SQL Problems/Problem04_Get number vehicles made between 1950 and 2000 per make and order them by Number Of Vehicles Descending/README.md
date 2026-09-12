# Count Vehicles by Manufacturer (1950–2000)

## SQL Query

```sql
SELECT
    Makes.Make,
    COUNT(*) AS NumberOfVehicles
FROM VehicleDetails
INNER JOIN Makes
    ON VehicleDetails.MakeID = Makes.MakeID
WHERE VehicleDetails.Year BETWEEN 1950 AND 2000
GROUP BY Makes.Make
ORDER BY NumberOfVehicles DESC;
```

## Purpose

Counts the number of vehicles manufactured by each manufacturer between **1950** and **2000**.

The query groups vehicles by manufacturer, counts the number of vehicles in each group, and sorts the results from the manufacturer with the most vehicles to the least.

## Query Breakdown

- **INNER JOIN** combines the `VehicleDetails` and `Makes` tables using the `MakeID` foreign key.
- **WHERE** filters vehicles manufactured between **1950** and **2000**.
- **GROUP BY Makes.Make** groups all vehicles belonging to the same manufacturer.
- **COUNT(*)** counts the number of vehicles in each manufacturer group.
- **ORDER BY NumberOfVehicles DESC** sorts the results in descending order, so the manufacturer with the highest number of vehicles appears first.

## Example

### Sample Data

**Makes**

| MakeID | Make |
|--------|------|
| 1 | Toyota |
| 2 | BMW |
| 3 | Honda |

**VehicleDetails**

| VehicleID | MakeID | Year |
|-----------|--------|------|
| 1 | 1 | 1998 |
| 2 | 2 | 1999 |
| 3 | 1 | 1975 |
| 4 | 3 | 1988 |
| 5 | 1 | 2005 |
| 6 | 2 | 1968 |

### Query Result

| Make | NumberOfVehicles |
|------|-----------------:|
| Toyota | 2 |
| BMW | 2 |
| Honda | 1 |

Only vehicles manufactured between **1950** and **2000** are included in the count. The Toyota vehicle from **2005** is excluded because it falls outside the specified year range.

## Notes

- `COUNT(*)` returns the number of vehicles for each manufacturer.
- `GROUP BY` is required because the query returns both an aggregate value (`COUNT`) and a non-aggregated column (`Makes.Make`).
- `ORDER BY ... DESC` displays the manufacturers with the highest vehicle counts first.
- This type of query is commonly used in reports and dashboards to summarize data by category.