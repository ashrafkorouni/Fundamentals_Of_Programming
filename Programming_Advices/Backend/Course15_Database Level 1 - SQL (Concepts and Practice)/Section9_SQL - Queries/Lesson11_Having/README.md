# The SQL HAVING Clause  

The `HAVING` clause was added to `SQL` because the `WHERE` keyword cannot  
be used with **aggregate functions** in a direct way.

---

### `HAVING` Syntax:
```sql
SELECT column_name(s)
FROM table_name
WHERE condition
GROUP BY column_name(s)
HAVING condition
ORDER BY column_name(s);
```
---

## The Core Difference

* `WHERE` filters **individual** rows before data is grouped.

* `HAVING` filters groups after data is grouped using `GROUP BY`.


### Execution Order in SQL

1. `WHERE` (**Filters** the raw rows) 


2. `GROUP BY` (**Groups** the filtered rows) 


3. `HAVING` (**Filters** the final groups)