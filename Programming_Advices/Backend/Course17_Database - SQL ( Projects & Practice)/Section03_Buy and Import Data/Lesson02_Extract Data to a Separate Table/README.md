# CarDetails Data Normalization Script

## Overview

This script demonstrates how to normalize data from the `CarDetails` table by separating repeated values (car manufacturers and models) into their own tables (`Makes` and `Models`) and then linking them using foreign keys.

---

# Database Tables

The script works with the following tables:

- **CarDetails** (Original car information)
- **Makes** (Stores unique car manufacturers)
- **Models** (Stores unique car models)

---

# Script Explanation

## 1. Display all records

```sql
SELECT *
FROM CarDetails;
```

**Purpose**

Displays all records from the `CarDetails` table before any modifications are made.

---

## 2. Count cars with large engines

```sql
SELECT CountOfCars = COUNT(*)
FROM CarDetails
WHERE Engine_CC > 3600;
```

**Purpose**

Counts how many cars have an engine capacity greater than **3600 CC**.

Example output:

| CountOfCars |
|-------------|
| 145 |

---

## 3. Display the Makes table

```sql
SELECT *
FROM Makes;
```

**Purpose**

Displays the contents of the `Makes` table.

---

## 4. Insert unique manufacturers

```sql
INSERT INTO Makes
SELECT DISTINCT Make
FROM CarDetails
ORDER BY Make;
```

**Purpose**

Extracts every unique manufacturer from `CarDetails` and inserts it into the `Makes` table.

Example

Before:

| Make |
|-------|
| BMW |
| BMW |
| Toyota |
| Honda |
| Toyota |

After inserting:

| MakeID | MakeName |
|--------|----------|
| 1 | BMW |
| 2 | Honda |
| 3 | Toyota |

Using `DISTINCT` ensures that duplicate manufacturers are inserted only once.

---

## 5. Update MakeID in CarDetails

```sql
UPDATE CarDetails
SET MakeID =
(
    SELECT MakeID
    FROM Makes
    WHERE Makes.MakeName = CarDetails.Make
);
```

**Purpose**

Matches each car's manufacturer name with its corresponding `MakeID` and stores the ID inside the `CarDetails` table.

Example

Before:

| CarID | Make | MakeID |
|-------|------|--------|
| 1 | BMW | NULL |

After:

| CarID | Make | MakeID |
|-------|------|--------|
| 1 | BMW | 1 |

This creates the relationship between `CarDetails` and `Makes`.

---

## 6. Insert unique models

```sql
INSERT INTO Models
SELECT DISTINCT Model
FROM CarDetails
ORDER BY Model;
```

**Purpose**

Extracts all unique car models and inserts them into the `Models` table.

Example

| ModelID | ModelName |
|---------|-----------|
| 1 | Accord |
| 2 | Camry |
| 3 | X5 |

---

## 7. Display BMW models

```sql
SELECT DISTINCT
    CarDetails.ModelID,
    Models.ModelName,
    Makes.MakeName,
    CarDetails.Submodel
FROM Models
INNER JOIN CarDetails
    ON Models.ModelID = CarDetails.ModelID
INNER JOIN Makes
    ON CarDetails.MakeID = Makes.MakeID
WHERE MakeName = 'BMW'
ORDER BY ModelID;
```

**Purpose**

Displays all BMW models together with their submodels.

The query joins three tables:

- CarDetails
- Models
- Makes

Example output

| ModelID | ModelName | MakeName | Submodel |
|---------|-----------|----------|----------|
| 5 | X5 | BMW | xDrive40i |
| 5 | X5 | BMW | M Sport |
| 8 | X3 | BMW | xDrive30e |

---

## 8. Update ModelID

```sql
UPDATE CarDetails
SET ModelID =
(
    SELECT ModelID
    FROM Models
    WHERE Models.ModelName = CarDetails.Model
);
```

**Purpose**

Finds the corresponding `ModelID` for each model name and stores it inside the `CarDetails` table.

Example

Before:

| CarID | Model | ModelID |
|-------|-------|---------|
| 1 | X5 | NULL |

After:

| CarID | Model | ModelID |
|-------|-------|---------|
| 1 | X5 | 5 |

---

# Final Result

After running the script:

- All manufacturers are stored in the `Makes` table.
- All models are stored in the `Models` table.
- `CarDetails` references manufacturers using `MakeID`.
- `CarDetails` references models using `ModelID`.
- Duplicate manufacturer and model names are removed from the database structure.
- The database becomes more normalized and easier to maintain.

---

# Benefits of this Approach

- Eliminates duplicate manufacturer names.
- Eliminates duplicate model names.
- Reduces storage requirements.
- Improves data consistency.
- Prevents spelling inconsistencies.
- Simplifies relationships using foreign keys.
- Follows database normalization principles.

---

# Workflow Summary

```
CarDetails
     │
     ├──────── Extract DISTINCT Make ───────► Makes
     │                                          │
     │                                          ▼
     │                               Update MakeID
     │
     ├──────── Extract DISTINCT Model ──────► Models
                                                │
                                                ▼
                                     Update ModelID
```

After normalization, `CarDetails` stores references (`MakeID`, `ModelID`) instead of repeatedly storing manufacturer and model names.