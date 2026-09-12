# SQL DEFAULT Constraint  

* The `DEFAULT` constraint is used to set a default value for a column.

* The **default value** will be added to all new records, if no other value is specified.
---

### SQL DEFAULT on CREATE TABLE  

* The following SQL sets a `DEFAULT` value for the **"City"** column when the **"Persons"** table is created:
```SQL
CREATE TABLE Persons (
   ID int NOT NULL,
   LastName varchar(255) NOT NULL,
   FirstName varchar(255),
   Age int,
   City varchar(255) DEFAULT 'Amman'
);
```

* The `DEFAULT` constraint can also be used to insert system values, by using functions like `GETDATE()`:
```SQL
CREATE TABLE Orders (
   ID int NOT NULL,
   OrderNumber int NOT NULL,
   OrderDate date DEFAULT GETDATE()
);
```
---
### SQL DEFAULT on ALTER TABLE

* To create a `DEFAULT` constraint on the **"City"** column when the table is already created,  
 use the following SQL:

```SQL
ALTER TABLE Persons
ADD CONSTRAINT df_City
DEFAULT 'Amman' FOR City;
```

---
### DROP a DEFAULT Constraint
* To drop a `DEFAULT` constraint, use the following SQL:
```SQL
ALTER TABLE Persons
DROP Constraint  df_City;
```