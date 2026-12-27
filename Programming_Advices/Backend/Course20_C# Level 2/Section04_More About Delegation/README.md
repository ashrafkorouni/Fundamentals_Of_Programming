# More About Delegation in C#

A summary of the key concepts, examples, and built-in delegates in C# for passing methods as parameters, creating flexible designs, and writing cleaner code.

## 1. Delegation Concept

A **delegate** is a type-safe function pointer in C#. It defines a method signature (return type and parameters) and can hold a reference to any method that matches that exact signature.

### Why use delegates?

* **Flexibility & Decoupling:** Separate *what* needs to be done from *how* it is done.

* **Callbacks:** Pass methods as arguments to other methods.

* **Foundation for Events:** Delegates are the core building block behind C# events and LINQ.

```csharp
// 1. Define a custom delegate type
delegate int MathOperation(int x);

// 2. Define a matching method
static int Square(int x)
{
    return x * x;
}

// 3. Instantiate and invoke
MathOperation op = Square;
int result = op(5); // 25
```

## 2. Logger Example (Real-World Use Case)

A common practical example of delegation is a **Logger** class. Instead of hardcoding where logs are saved (e.g., console, file, or database), the `Logger` accepts a delegate.

```csharp
public class Logger
{
    public delegate void LogAction(string message);
    private LogAction _logAction;

    public Logger(LogAction action)
    {
        _logAction = action;
    }

    public void Log(string message)
    {
        _logAction(message);
    }
}

// Named methods matching LogAction
static void LogToConsole(string msg)
{
    Console.WriteLine($"Console: {msg}");
}

static void LogToFile(string msg)
{
    Console.WriteLine($"File: {msg}");
}

// Usage
Logger consoleLogger = new Logger(LogToConsole);
consoleLogger.Log("Application started.");
```

## 3. What is a Multicast Delegate?

A **multicast delegate** can hold references to **multiple methods** at the same time in an invocation list.

* Use **`+=`** to add (subscribe) a method.

* Use **`-=`** to remove (unsubscribe) a method.

* When invoked, methods execute **in the order they were added**.

```csharp
static void FirstMethod()
{
    Console.WriteLine("First method");
}

static void SecondMethod()
{
    Console.WriteLine("Second method");
}

// Usage
Action notify = FirstMethod;
notify += SecondMethod;

notify();
// Output:
// First method
// Second method
```

> **Note on Return Values:** If a multicast delegate has a return value (like `Func`), calling it directly returns **only the result of the last method** in the list. To capture every method's return value, loop through `GetInvocationList()`.

## 4. Built-in Delegates (Shortcuts)

Instead of manually declaring custom `delegate` types for every signature, .NET provides built-in generic delegates:

### `Func<..., TResult>`

* Represents a method that **returns a value**.

* Can take `0` to `16` input parameters.

* The **last type parameter** is always the return type.

```csharp
static int SquareMethod(int x)
{
    return x * x;
}

static int AddMethod(int a, int b)
{
    return a + b;
}

// Takes an int, returns an int
static Func<int, int> square = SquareMethod;

// Takes two ints, returns an int
static Func<int, int, int> add = AddMethod;

Console.WriteLine(square(5));   // 25
Console.WriteLine(add(5, 3));   // 8
```

### `Action<...>`

* Represents a method that **does not return a value (`void`)**.

* Can take `0` to `16` input parameters.

```csharp
static void GreetMethod()
{
    Console.WriteLine("Hello!");
}

static void PrintMessage(int x, string msg)
{
    Console.WriteLine($"{x}: {msg}");
}

static Action greet = GreetMethod;
static Action<int, string> print = PrintMessage;

greet();
print(20, "Hello World!");
```

### `Predicate<T>`

* Represents a method that takes **exactly one parameter** of type `T` and **always returns a `bool`**.

* Commonly used for testing conditions and filtering collections (e.g., `List<T>.Find`, `List<T>.FindAll`).

* Equivalent to `Func<T, bool>`, but expresses intent more clearly.

```csharp
static bool IsEven(int num)
{
    return num % 2 == 0;
}

static Predicate<int> isEven = IsEven;

bool result = isEven(5);
Console.WriteLine($"Is 5 even? {result}"); // False
```

## 5. `EventHandler` Delegate

`EventHandler` is the standard built-in delegate used in .NET for **events**. It follows the publisher-subscriber pattern and comes in two forms:

1. **`EventHandler`**: For events that do **not** send extra data. Its signature is:
   `void (object sender, EventArgs e)`
2. **`EventHandler<TEventArgs>`**: For events that **do** send custom data using a class that inherits from `EventArgs`. Its signature is:
   `void (object sender, TEventArgs e)`

### Example without custom data (`EventHandler`)

```csharp
using System;

public class Button
{
    // Declare an event using the built-in EventHandler delegate
    public event EventHandler Clicked;

    public void Press()
    {
        Console.WriteLine("Button was pressed.");
        // Safely invoke the event if there are subscribers
        Clicked?.Invoke(this, EventArgs.Empty);
    }
}

internal class Program
{
    // Named handler method matching EventHandler signature
    static void OnButtonClicked(object sender, EventArgs e)
    {
        Console.WriteLine("Event handled: Button click received!");
    }

    static void Main(string[] args)
    {
        Button btn = new Button();
        btn.Clicked += OnButtonClicked;
        btn.Press();
    }
}
```

## Quick Comparison Table

| Delegate | Parameters | Return Type | Common Use Case |
| :--- | :--- | :--- | :--- |
| **`Func<...>`** | 0 to 16 | Any type (last param) | Calculations, transformations, LINQ `Select` |
| **`Action<...>`** | 0 to 16 | `void` | Logging, printing, callbacks with no output |
| **`Predicate<T>`** | Exactly 1 (`T`) | `bool` | Conditional checks, filtering (`Find`, `FindAll`) |
| **`EventHandler`** | `(object sender, EventArgs e)` | `void` | Standard .NET events (no extra data) |
| **`EventHandler<T>`** | `(object sender, T e)` | `void` | Standard .NET events with custom data |