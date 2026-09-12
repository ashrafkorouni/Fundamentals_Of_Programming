# C# Inheritance

In C#, **inheritance** allows us to create a new class from an existing class. It is a key feature of Object-Oriented Programming (OOP).

In C#, it is possible to inherit fields and methods from one class to another. We group the "inheritance concept" into two categories:

- **Derived Class (child)** - the class that inherits from another class
- **Base Class (parent)** - the class being inherited from

To inherit from a class, use the `:` symbol.

The class from which a new class is created is known as the **base class** (parent, superclass, or base class). The new class is called the **derived class** (child, subclass, or derived class).

The derived class inherits the fields and methods of the base class. This helps with **code reusability** in C#.

---

## How to Perform Inheritance in C#?

In C#, we use the `:` symbol to perform inheritance. For example:

```csharp
class clsPerson
{  
    // fields and methods
} 

// Employee Class inherits Person
class clsEmployee : clsPerson
{
    // fields and methods of Person are inherited – no need to rewrite them
    // fields and methods of Employee
}