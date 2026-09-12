# Get All Makes Ending with 'W'

## Description
This query retrieves all vehicle **make names** from the `Makes` table where the make ends with the letter **'W'**.

## SQL Query
```sql
SELECT Makes.Make
FROM Makes
WHERE Makes.Make LIKE '%W';
```

## Explanation
- `SELECT Makes.Make` → Returns the make name.
- `FROM Makes` → Reads data from the `Makes` table.
- `WHERE Makes.Make LIKE '%W'` → Filters the results to include only makes that end with the letter **W**. The `%` wildcard matches any number of characters before `W`.

## Example Output
| Make |
|------|
| BMW |