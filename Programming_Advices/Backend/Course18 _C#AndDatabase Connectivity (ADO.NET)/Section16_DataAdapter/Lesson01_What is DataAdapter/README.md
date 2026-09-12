# What is DataAdapter?

## Introduction

In C#, a **DataAdapter** is a class in **ADO.NET** that acts as a bridge between a data source, such as a database, and an in-memory `DataSet` or `DataTable`.

It is mainly used to **retrieve data from a data source** and fill a `DataSet` or `DataTable`, as well as **send changes made in memory back to the data source**.

---

## What is a DataAdapter?

A `DataAdapter` connects the application to the data source indirectly.

It provides methods that allow you to:

- Retrieve data from a database.
- Fill a `DataSet` or `DataTable`.
- Update the database with changes made to the data.
- Work with data using a disconnected architecture.

The basic concept can be represented as:

```text
Database
    │
    │ SELECT
    ▼
DataAdapter
    │
    │ Fill()
    ▼
DataSet / DataTable
    │
    │ Changes
    ▼
DataAdapter
    │
    │ Update()
    ▼
Database
```

---

## How Does DataAdapter Work?

A `DataAdapter` commonly works with four types of commands:

- `SelectCommand`
- `InsertCommand`
- `UpdateCommand`
- `DeleteCommand`

### SelectCommand

The `SelectCommand` retrieves data from the database.

```csharp
SqlDataAdapter adapter = new SqlDataAdapter(
    "SELECT * FROM Contacts",
    connection
);
```

Then the data can be loaded into a `DataSet`:

```csharp
DataSet dataSet = new DataSet();

adapter.Fill(dataSet);
```

The `Fill()` method executes the select operation and loads the returned data into the `DataSet`.

---

## Fill()

The `Fill()` method is used to populate a `DataSet` or `DataTable` with data from the data source.

Example:

```csharp
DataTable table = new DataTable();

adapter.Fill(table);
```

After executing `Fill()`, the `DataTable` contains the data retrieved from the database.

```text
Database
   │
   │ SELECT
   ▼
DataAdapter
   │
   │ Fill()
   ▼
DataTable
   │
   ├── Rows
   └── Columns
```

---

## Update()

The `Update()` method is used to send changes made to a `DataSet` or `DataTable` back to the database.

For example:

```csharp
DataSet dataSet = new DataSet();

adapter.Fill(dataSet);

// Modify data in the DataSet
dataSet.Tables["Contacts"].Rows[0]["FirstName"] = "John";

// Send changes back to the database
adapter.Update(dataSet);
```

The `DataAdapter` determines which rows were added, modified, or deleted and uses the appropriate commands to update the database.

---

## DataAdapter and Disconnected Architecture

One of the main advantages of `DataAdapter` is that it supports the **disconnected architecture** of ADO.NET.

The application can retrieve data from the database, close the connection, and then work with the data in memory.

```text
        Connected
           │
           ▼
      ┌───────────┐
      │ Database  │
      └─────┬─────┘
            │
            │ Fill()
            ▼
      ┌───────────┐
      │ DataSet   │
      └─────┬─────┘
            │
            │ Work with data
            ▼
       Application
```

When changes need to be saved, the `DataAdapter` can send them back to the database using `Update()`.

---

## Example

Here is a simple example of using `SqlDataAdapter`:

```csharp
using System.Data;
using System.Data.SqlClient;

string connectionString =
    "Server=.;Database=ContactsDB;User Id=sa;Password=123456";

using SqlConnection connection =
    new SqlConnection(connectionString);

SqlDataAdapter adapter = new SqlDataAdapter(
    "SELECT * FROM Contacts",
    connection
);

DataTable table = new DataTable();

adapter.Fill(table);

foreach (DataRow row in table.Rows)
{
    Console.WriteLine(row["FirstName"]);
}
```

In this example:

1. A `SqlConnection` represents the connection to SQL Server.
2. A `SqlDataAdapter` contains the SQL query.
3. `Fill()` retrieves the data.
4. The data is stored in a `DataTable`.
5. The application can then work with the data without directly reading from the database.

---

## DataAdapter vs DataReader

Both `DataAdapter` and `DataReader` can retrieve data, but they are designed for different scenarios.

| Feature | DataAdapter | DataReader |
|---|---|---|
| Architecture | Disconnected | Connected |
| Data storage | DataSet/DataTable | Reads directly |
| Reading | Yes | Yes |
| Multiple tables | Yes | Multiple result sets possible, but sequential |
| Data modification | Supports updating through commands | No |
| Navigation | Flexible | Forward-only |
| Memory usage | Higher | Lower |
| Best for | Disconnected data | Fast sequential reading |

---

## Summary

A **DataAdapter** acts as a bridge between a **data source** and an in-memory **DataSet or DataTable**.

Its main responsibilities are:

- Retrieving data from a database.
- Filling a `DataSet` or `DataTable` using `Fill()`.
- Sending changes back to the database using `Update()`.
- Supporting disconnected data access.

The main idea is:

```text
Database
    ↕
DataAdapter
    ↕
DataSet / DataTable
    ↕
Application
```

In simple terms:

> **DataAdapter is the bridge that moves data between the database and in-memory objects such as DataSet and DataTable.**