# Code Explanation - Using Static Methods and Constructor in C#

## Program Purpose

This program simulates searching for a person using two different methods:

1. Search by **ID**.
2. Search by **Username and Password**.

If the person is found, a new object of the `clsPerson` class is created and returned.

---

# The clsPerson Class

```csharp
class clsPerson
```

This class represents a person and contains several properties and methods.

---

## Properties

```csharp
public int Id { get; set; }
public string Name { get; set; }
public int Age { get; set; }
public string UserName { get; set; }
public string Password { get; set; }
```

### Description

| Property | Description |
|-----------|-------------|
| Id | Person's ID |
| Name | Person's Name |
| Age | Person's Age |
| UserName | Username used for login |
| Password | Password used for login |

---

# Constructor

```csharp
public clsPerson(int id, string name, int age)
{
    this.Id = id;
    this.Name = name;
    this.Age = age;
}
```

## What is a Constructor?

A constructor is a special method that is automatically executed when an object is created.

### Purpose

It initializes the object's data when it is created.

Example:

```csharp
clsPerson person = new clsPerson(10, "Ashraf Salm Korouni", 31);
```

When this line executes:

- `Id` becomes `10`
- `Name` becomes `"Ashraf Salm Korouni"`
- `Age` becomes `31`

---

# Static Method: Find by ID

```csharp
public static clsPerson Find(int ID)
{
    if (ID == 10)
        return new clsPerson(10, "Ashraf Salm Korouni", 31);
    else
        return null;
}
```

## Purpose

This method searches for a person using an ID.

### How it works

1. Receives an ID as a parameter.
2. Checks whether the ID equals `10`.
3. If true:
   - Creates a new `clsPerson` object.
   - Returns the object.
4. Otherwise:
   - Returns `null`.

### Example

```csharp
clsPerson Person1 = clsPerson.Find(10);
```

Returned object:

```text
Id   = 10
Name = Ashraf Salm Korouni
Age  = 31
```

---

# Static Method: Find by Username and Password

```csharp
public static clsPerson Find(string UserName, string Password)
{
    if (UserName == "User1" && Password == "p1234")
        return new clsPerson(10, "Ashraf Salm Korouni", 31);
    else
        return null;
}
```

## Purpose

This method searches for a person using login credentials.

### How it works

1. Receives a username and password.
2. Checks whether:
   - Username = `"User1"`
   - Password = `"p1234"`
3. If both are correct:
   - Creates and returns a new `clsPerson` object.
4. Otherwise:
   - Returns `null`.

### Example

```csharp
clsPerson Person2 = clsPerson.Find("User1", "p1234");
```

---

# Method Overloading

Notice that there are two methods named `Find`.

```csharp
Find(int ID)
```

and

```csharp
Find(string UserName, string Password)
```

This is called **Method Overloading**.

## Definition

Method Overloading means creating multiple methods with the same name but different parameter lists.

### Benefits

- Improves readability.
- Allows performing similar operations in different ways.
- Makes code easier to maintain.

---

# Main Method

```csharp
static void Main(string[] args)
```

This is the starting point of the application.

---

# Searching by ID

```csharp
clsPerson Person1 = clsPerson.Find(10);
```

The program calls the first `Find()` method.

### Result

Since the ID is `10`, the method returns a valid `clsPerson` object.

---

## Checking the Result

```csharp
if(Person1 != null)
```

The program verifies that a person was found.

If found:

```csharp
Console.WriteLine("Person ID: {0}", Person1.Id);
Console.WriteLine("Person Name: {0}", Person1.Name);
Console.WriteLine("Person Age: {0}", Person1.Age);
```

Output:

```text
Person ID: 10
Person Name: Ashraf Salm Korouni
Person Age: 31
```

---

# Searching by Username and Password

```csharp
clsPerson Person2 = clsPerson.Find("User1", "p1234");
```

The program calls the second `Find()` method.

Since the credentials are correct, a new object is returned.


---

# Why Are the Find Methods Static?

```csharp
public static clsPerson Find(...)
```

Because we want to call the method directly from the class without creating an object first.

Example:

```csharp
clsPerson.Find(10);
```

instead of:

```csharp
clsPerson person = new clsPerson(...);
person.Find(10);
```

Static methods are commonly used for:

- Searching records
- Factory methods
- Utility/helper functions

---

# Program Flow Summary

```text
Start Program
      |
      v
Search Person By ID
      |
      v
Person Found?
   /      \
 Yes      No
  |        |
Display   Show Error
Data
      |
      v
Search Person By Username & Password
      |
      v
Credentials Correct?
   /          \
 Yes          No
  |            |
Display      Show Error
Data
      |
      v
End Program
```

---

# Concepts Demonstrated in This Program

- Classes and Objects
- Properties
- Constructors
- Static Methods
- Method Overloading
- Object Creation using `new`
- Returning Objects from Methods
- Returning `null`
- Conditional Statements (`if`)
- Basic Data Validation

This example demonstrates a common pattern used in business applications, where a static `Find()` method retrieves data and returns an object representing a record from a database.