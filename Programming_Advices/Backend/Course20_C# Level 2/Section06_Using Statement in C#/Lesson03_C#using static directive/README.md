# C# `using static` directive

In C#, we can also import classes in our program. Once we import these classes, we can use the static members (fields, methods) of the class.

We use the `using static` directive to import classes in our program.

## Example: C# `using static` with `System.Math`

```csharp
using System;

// using static directive
using static System.Math;

namespace Program {  

  class Program1  {  
    public static void Main(string[] args)  {  
       	 
      double n = Sqrt(9);
      Console.WriteLine("Square root of 9 is " + n);  
      	 
    }  
  }  
}
```

### Output

```text
Square root of 9 is 3
```

In the above example, notice the line:

```csharp
using static System.Math;
```

Here, this line helps us to directly access the methods of the `Math` class.

```csharp
double n = Sqrt(9);
```

We have used the `Sqrt()` method directly without specifying the `Math` class.

---

### Without `using static System.Math`

If we don't use the `using static System.Math` in our program, we have to include the class name `Math` while using `Sqrt()`. For example:

```csharp
using System; 
 
namespace Program {  

  class Program1 {  
    public static void Main(string[] args) {  

      // using the class name Math
      double n = Math.Sqrt(9);
      Console.WriteLine("Square root of 9 is " + n);  
    }  
  }  
} 
```

### Output

```text
Square root of 9 is 3
```

In the above example, notice the line:

```csharp
double n = Math.Sqrt(9);
```

Here, we are using `Math.Sqrt()` to compute the square root of 9. This is because we haven't imported the `System.Math` in this program.