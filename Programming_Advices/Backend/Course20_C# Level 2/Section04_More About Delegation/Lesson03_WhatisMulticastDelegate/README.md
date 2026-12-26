# Multicast Delegates in C#

A **multicast delegate** is a delegate that holds references to **more than one method** and invokes all of them in a single call. While a standard delegate often points to one method, every delegate in C# that inherits from `System.MulticastDelegate` supports combining multiple method references.

---

## Mental Model

Think of a multicast delegate like a **notification channel**:
- Methods **subscribe** with `+=`.
- Methods **unsubscribe** with `-=`.
- Calling the delegate **broadcasts** to every subscriber in the order they were added.

---

## Basic Example

```csharp
using System;

public delegate void NotifyHandler(string message);

class Program
{
    static void Main()
    {
        // Initialize first, then subscribe additional methods
        NotifyHandler? notify = SendEmail;
        notify += SendSms;

        // Calls SendEmail, then SendSms
        notify?.Invoke("Server CPU usage is above 90%.");

        // Unsubscribe SendEmail
        notify -= SendEmail;

        // Calls only SendSms
        notify?.Invoke("Disk space is running low.");
    }

    static void SendEmail(string message)
    {
        Console.WriteLine($"[Email] {message}");
    }

    static void SendSms(string message)
    {
        Console.WriteLine($"[SMS] {message}");
    }
}
```
## Common Use Cases

You can also use multicast delegates for scenarios like event handling, where multiple event handlers need to be called when an event is raised. Multicast delegates are commonly used in C# for implementing the observer pattern and event-driven programming.

- **Event handling:** Triggering UI updates, audit logs, and analytics from one action.
- **Observer pattern:** Decoupling a publisher from multiple listeners.
- **Composable pipelines:** Grouping `Action<T>` callbacks (such as screen + file logging in a `Logger` class).