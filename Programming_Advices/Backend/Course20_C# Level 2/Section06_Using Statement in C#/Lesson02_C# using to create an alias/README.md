# C# `using` to Create an Alias

We can also create aliases with the help of `using` in C#. For example:

```csharp
// creating alias for System.Console
using Koko = System.Console;

namespace HelloWorld
{
    class Program
    {
        static void Main(string[] args)
        {
            // using Koko alias instead of System.Console
            Koko.WriteLine("Hello World!");
            Koko.ReadKey();
        }
    }
}
```

### Output

```text
Hello World!
```

In the above program, we have created an alias for `System.Console`.

```csharp
using Koko = System.Console;
```

This allows us to use the alias `Koko` instead of `System.Console`.

```csharp
Koko.WriteLine("Hello World!");
```

Here, `Koko` will work just like `System.Console`.