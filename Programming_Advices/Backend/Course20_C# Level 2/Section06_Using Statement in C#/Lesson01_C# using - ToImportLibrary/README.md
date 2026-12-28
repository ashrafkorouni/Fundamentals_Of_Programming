# C# `using` - To Import Library

In C#, we use the `using` keyword to import external resources (namespaces, classes, etc.) inside a program. For example:

```csharp
// using System namespace
using System;

namespace Program
{
    class Program1
    {
        static void Main(string[] args)
        {
            Console.WriteLine("Hello World!");
        }
    }
}
```

### Output

```text
Hello World!
```

In the above example, notice the line:

```csharp
using System;
```

Here, we are importing the `System` namespace inside our program. This helps us to directly use the classes present in the `System` namespace.

Also, because of this, we don't have to write the fully qualified name of the print statement:

```csharp
// full print statement
System.Console.WriteLine("Hello World!");

// print statement with using System;
Console.WriteLine("Hello World!");
```