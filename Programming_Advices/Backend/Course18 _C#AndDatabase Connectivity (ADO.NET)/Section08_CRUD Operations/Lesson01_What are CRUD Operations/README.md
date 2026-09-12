# Mastering CRUD Operations in C# with ADO.NET

This README provides a comprehensive guide to understanding and implementing **CRUD Operations** in C# using ADO.NET.

---

## What is CRUD?

**CRUD** is an acronym that stands for the four basic operations used to manage data in persistent storage (such as a SQL Server Database):

1. **C**reate (Insert/Add Data)
2. **R**ead (Retrieve/Find Data)
3. **U**pdate (Modify Data)
4. **D**elete (Remove Data)

---

## 1. Create (Insert / Add Data)
The **Create** operation adds new records to the database.

* **Core Mechanism**: Uses SQL `INSERT INTO` statements.
* **Best Practice**: Always use **Parameterized Queries** to prevent SQL Injection attacks.
* **Auto-Increment/Auto-Number**: After inserting a new record (e.g., adding a contact), it is common practice to retrieve the newly generated primary key (ID) using scalar execution.

### Example Concept in C# ADO.NET:
```csharp
// Conceptual snippet for adding a contact and retrieving its auto-generated ID
string query = "INSERT INTO Contacts (FirstName, LastName, Email, Phone) " +
               "VALUES (@FirstName, @LastName, @Email, @Phone); " +
               "SELECT SCOPE_IDENTITY();"; // Retrieve Auto Number

using (SqlCommand command = new SqlCommand(query, connection))
{
    command.Parameters.AddWithValue("@FirstName", firstName);
    command.Parameters.AddWithValue("@LastName", lastName);
    command.Parameters.AddWithValue("@Email", email);
    command.Parameters.AddWithValue("@Phone", phone);

    connection.Open();
    int newId = Convert.ToInt32(command.ExecuteScalar()); // Retrieve Auto Number after Insert
}
```

---

## 2. Read (Retrieve / Search Data)
The **Read** operation fetches existing data from the database.  
This can range from retrieving a single record to fetching entire collections.

* **Get All Records**: Retrieving a full list of contacts from the database.
* **Find Single Record**: Querying by a unique identifier.
* **Parameterized Query with "LIKE"**: Used for implementing search bars and partial matching safely.
* **Scalar Values**: Utilizing `ExecuteScalar` when only a single value is needed.

### ADO.NET Tools for Reading Data:
* **SqlDataReader**: Fast, forward-only stream of rows from a database.
* **DataTable**: Represents an in-memory table of data that can be filtered and sorted offline.
* **DataView**: Used to create custom, bindable views of a `DataTable` (allowing custom sorting and filtering without modifying the database).

---

## 3. Update (Modify Data)
The **Update** operation modifies existing data in the database.

* **Core Mechanism**: Uses SQL `UPDATE` statements combined with a `WHERE` clause targeting a specific primary key (like `ContactID`).
* **Implementation**: The application usually verifies if the record exists first (e.g., using `Is Contact Exist` checks) before modifying fields.

---

## 4. Delete (Remove Data)
The **Delete** operation removes records permanently from persistent storage.

* **Core Mechanism**: Uses SQL `DELETE FROM` statements.
* **Implementation**: Always constrained by a `WHERE` clause targeting a specific record to avoid catastrophic data loss.
* **Safety in ADO.NET**: Executed using `ExecuteNonQuery` which returns the number of rows affected to confirm successful deletion.

