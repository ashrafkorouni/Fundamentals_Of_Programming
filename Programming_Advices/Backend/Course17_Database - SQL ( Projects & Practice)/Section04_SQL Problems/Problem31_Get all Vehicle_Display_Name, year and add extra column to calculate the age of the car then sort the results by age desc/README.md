# Get Vehicle Age

## Description

This query retrieves the display name and manufacturing year of each vehicle from the `VehicleDetails` table.  
It also creates a calculated column named **Age** that determines how old each vehicle is by subtracting the manufacturing year from the current year.  
Finally, the results are sorted in descending order so that the oldest vehicles appear first.

## SQL Query

```sql
SELECT
    VehicleDetails.Vehicle_Display_Name,
    Year,
    Age = YEAR(GETDATE()) - VehicleDetails.Year
FROM VehicleDetails
ORDER BY Age DESC;
```

## Explanation

### 1. Select Vehicle Name

```sql
VehicleDetails.Vehicle_Display_Name
```

Retrieves the display name of each vehicle.

---

### 2. Select Manufacturing Year

```sql
Year
```

Returns the manufacturing year stored in the table.

---

### 3. Calculate Vehicle Age

```sql
Age = YEAR(GETDATE()) - VehicleDetails.Year
```

Creates a new calculated column named **Age**.

- `GETDATE()` returns the current system date.
- `YEAR(GETDATE())` extracts the current year.
- The manufacturing year is subtracted from the current year to calculate the vehicle's age.

For example:

Current Year = **2026**

Manufacturing Year = **2018**

Vehicle Age =

```
2026 - 2018 = 8 years
```

---

### 4. Sort Results

```sql
ORDER BY Age DESC
```

Sorts the results by vehicle age in descending order.

This means:

- The oldest vehicles appear first.
- The newest vehicles appear last.

## Example Output

| Vehicle_Display_Name | Year | Age |
|----------------------|------|-----|
| Ford Model T | 1927 | 99 |
| Chevrolet Impala | 1967 | 59 |
| Toyota Camry | 2015 | 11 |
| Honda Civic | 2023 | 3 |

## Summary

This query demonstrates how to:

- Retrieve data from a table.
- Use the `YEAR()` function to extract the current year.
- Create a calculated column using arithmetic operations.
- Sort results using `ORDER BY` in descending order.