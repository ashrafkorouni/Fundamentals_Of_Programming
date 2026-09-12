# What is Dataset?

## Introduction

In C#, a **Dataset** is an in-memory representation of a collection of structured data.

It is part of **ADO.NET**, which is a technology used for accessing and working with data in .NET applications.

A `DataSet` is mainly used to store and manipulate data in memory without maintaining a continuous connection to the original data source.

---

## What is a DataSet?

A `DataSet` can be thought of as a **container that holds one or more `DataTable` objects**.

Each `DataTable` represents a table of data.

The structure can be visualized as follows:

```text
DataSet
│
├── DataTable
│   ├── DataColumn
│   ├── DataColumn
│   └── DataRow
│
├── DataTable
│   ├── DataColumn
│   ├── DataColumn
│   └── DataRow
│
└── DataTable
    ├── DataColumn
    ├── DataColumn
    └── DataRow
```

### Main Components

A `DataSet` can contain:

- **DataTable** → Represents a table of data.
- **DataColumn** → Defines the columns and their data types.
- **DataRow** → Represents individual rows of data.
- **DataRelation** → Can be used to define relationships between tables.

---

## Example

A `DataSet` can contain multiple tables:

```csharp
DataSet dataSet = new DataSet();

DataTable contacts = new DataTable("Contacts");
DataTable countries = new DataTable("Countries");

dataSet.Tables.Add(contacts);
dataSet.Tables.Add(countries);
```

Now the `DataSet` contains two tables:

```text
DataSet
│
├── Contacts
│
└── Countries
```

You can access a table using:

```csharp
DataTable contacts = dataSet.Tables["Contacts"];
```

---

## Disconnected Architecture

One of the important characteristics of a `DataSet` is that it works in a **disconnected manner**.

The general process is:

```text
Database
    │
    │ Load Data
    ▼
DataSet
    │
    │ Work with data
    ▼
Application
```

The application does not need to remain continuously connected to the database while working with the data.

For example, data can be loaded from SQL Server into a `DataSet`:

```csharp
SqlDataAdapter adapter = new SqlDataAdapter(
    "SELECT * FROM Contacts",
    connection
);

DataSet dataSet = new DataSet();

adapter.Fill(dataSet);
```

After the `Fill()` operation, the data is stored inside the `DataSet` in memory.

---

## Why Use DataSet?

A `DataSet` can be useful when you need to:

- Work with multiple tables.
- Manipulate data in memory.
- Work with data while disconnected from the database.
- Define relationships between tables.
- Pass a collection of related tables between application components.
- Work with data from different sources.

---

## DataSet vs DataReader

`DataSet` and `DataReader` have different characteristics.

| Feature | DataSet | DataReader |
|---|---|---|
| Connection | Disconnected | Connected |
| Data storage | Stores data in memory | Reads data directly |
| Multiple tables | Yes | Typically one result set at a time |
| Read data | Yes | Yes |
| Modify data in memory | Yes | No |
| Navigation | Flexible | Forward-only |
| Memory usage | Higher | Lower |
| Performance | Generally slower | Generally faster |
| Best for | Disconnected data | Fast sequential reading |

---

## Performance Considerations

A `DataSet` stores data in memory, so it has more overhead than a `DataReader`.

When a large amount of data is loaded into a `DataSet`, memory consumption can increase.

For example:

```text
Database
   │
   │ Load large amount of data
   ▼
DataSet
   │
   └── Data stored in memory
```

For scenarios where you only need to read a large amount of data sequentially, a `DataReader` can often be more efficient because it provides:

- Forward-only reading
- Read-only access
- Lower memory consumption
- Fast data retrieval

---

## When Should You Use DataSet?

A `DataSet` is a good choice when:

- You need a disconnected data model.
- You need multiple related tables.
- You need to manipulate data in memory.
- You need flexible navigation through the data.
- The amount of data is reasonable for memory usage.

Example:

```text
DataSet
│
├── Contacts
│
├── Countries
│
└── PhoneNumbers
```

This structure can be useful when an application needs to work with several related tables without keeping an active database connection.

---

## When Should You Use DataReader?

A `DataReader` is generally a better choice when:

- You only need to read data.
- You need fast sequential access.
- You are processing a large result set.
- You want to minimize memory consumption.
- You do not need to modify the retrieved data.

Example:

```csharp
SqlDataReader reader = command.ExecuteReader();

while (reader.Read())
{
    Console.WriteLine(reader["FirstName"]);
}
```

The `DataReader` reads the records one by one instead of loading the entire result into memory.

---

## Summary

A **DataSet** is an in-memory, disconnected representation of structured data in ADO.NET.

It can contain one or more `DataTable` objects, and each `DataTable` contains `DataColumn` and `DataRow` objects.

The main idea is:

```text
DataSet
   │
   ├── DataTable
   │      ├── DataColumn
   │      └── DataRow
   │
   └── DataTable
          ├── DataColumn
          └── DataRow
```

### Key Points

- `DataSet` is part of **ADO.NET**.
- It stores data **in memory**.
- It works using a **disconnected architecture**.
- It can contain **multiple DataTables**.
- It is useful for working with related data in memory.
- It generally consumes more memory than a `DataReader`.
- `DataReader` is often more efficient when you only need fast, sequential, read-only access to data.