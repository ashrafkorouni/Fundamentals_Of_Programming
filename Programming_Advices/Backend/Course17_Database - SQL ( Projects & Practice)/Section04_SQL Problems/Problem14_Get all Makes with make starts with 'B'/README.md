# Get All Makes Starting with 'B'

## Description
This query retrieves all vehicle **make names** from the `Makes` table where the make starts with the letter **'B'**.

## SQL Query
```sql
SELECT Makes.Make
FROM Makes
WHERE Makes.Make LIKE 'B%';
```

## Explanation
- `SELECT Makes.Make` → Returns the make name.
- `FROM Makes` → Reads data from the `Makes` table.
- `WHERE Makes.Make LIKE 'B%'` → Filters the results to include only makes that begin with the letter **B**. The `%` wildcard matches any number of characters after `B`.

## Example Output
| Make |
|------|
| BMW |
| Buick |
| Bentley |
| Bugatti |