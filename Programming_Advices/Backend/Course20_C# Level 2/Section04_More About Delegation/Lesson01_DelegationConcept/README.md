# Delegation & Events in C#

In **C#**, the **Publisher-Subscriber Pattern** using `EventHandler<T>` is one of the most common and powerful practical implementations of **Delegation**.

The core idea is to **delegate the responsibility of handling an event** to another class or component. The publisher class (`OrderSystem`) does not know who will receive the order data or what action will be taken (sending an SMS, sending an email, logging to a database, etc.). Instead, it simply raises the event and passes the data to every subscriber that has registered via `Subscribe`.

## Practical Example: Order Tracking System

```csharp
using System;

// 1. Event Data Class (Event Arguments)
public class OrderDetails
{
    public int OrderID { get; }
    public string CustomerName { get; }
    public string Status { get; }
    public decimal TotalAmount { get; }

    public OrderDetails(int orderID, string customerName, string status, decimal totalAmount)
    {
        this.OrderID = orderID;
        this.CustomerName = customerName;
        this.Status = status;
        this.TotalAmount = totalAmount;
    }
}

// 2. Publisher Class
public class OrderSystem
{
    // Define the event using the standard EventHandler<T> delegate
    public event EventHandler<OrderDetails> OnOrderStatusChanged;

    // Receive raw data and check if there are any subscribers before raising the event
    public void RaiseOnOrderStatusChanged(int orderID, string customerName, string status, decimal totalAmount)
    {
        if (OnOrderStatusChanged != null)
        {
            Console.WriteLine("---- Order Status Updated ----\n");

            RaiseOnOrderStatusChanged(new OrderDetails(orderID, customerName, status, totalAmount));
        }
    }

    // Virtual method to actually invoke the event
    public virtual void RaiseOnOrderStatusChanged(OrderDetails orderDetails)
    {
        OnOrderStatusChanged?.Invoke(this, orderDetails);
    }
}

// 3. Subscriber Class
public class SmsNotificationService
{
    public void Subscribe(OrderSystem orderSystem)
    {
        // Attach the handler method to the event (Delegation)
        orderSystem.OnOrderStatusChanged += HandleOrderStatusChanged;
    }

    public void UnSubscribe(OrderSystem orderSystem)
    {
        // Detach the handler method to prevent memory leaks
        orderSystem.OnOrderStatusChanged -= HandleOrderStatusChanged;
    }

    // The method delegated to execute when the event occurs
    public void HandleOrderStatusChanged(object sender, OrderDetails orderDetails)
    {
        Console.WriteLine($"[SMS Sent to {orderDetails.CustomerName}]");
        Console.WriteLine($"Order ID: #{orderDetails.OrderID}");
        Console.WriteLine($"New Status: {orderDetails.Status}");
        Console.WriteLine($"Total Amount: {orderDetails.TotalAmount}$");
        Console.WriteLine("----------------------------------");
    }
}

// 4. Entry Point (Main)
internal class Program
{
    static void Main(string[] args)
    {
        OrderSystem orderSystem = new OrderSystem();
        SmsNotificationService smsService = new SmsNotificationService();

        // Subscribe to the event
        smsService.Subscribe(orderSystem);

        // Update the order status (smsService will be notified automatically)
        orderSystem.RaiseOnOrderStatusChanged(101, "Ahmad", "Out for Delivery", 45.50m);

        Console.ReadLine();
    }
}
```

## Step-by-Step Explanation of Delegation & Execution Flow

### 1. Encapsulating Event Data (`OrderDetails`)
Instead of passing 4 separate parameters to the event, they are grouped into a single class with read-only properties (`get;` only). This ensures the data remains immutable and cannot be accidentally modified as it travels across multiple subscribers.

### 2. The Publisher & Delegate (`OrderSystem`)
* The line `public event EventHandler<OrderDetails> OnOrderStatusChanged;` defines an event built on the built-in **`EventHandler<T>`** delegate. This means any method that wants to subscribe to this event **must** match this signature by accepting two parameters: `(object sender, OrderDetails e)`.
* The first `RaiseOnOrderStatusChanged(...)` method checks whether there is at least one subscriber (`!= null`) before instantiating the `OrderDetails` object, avoiding unnecessary memory allocation when no one is listening.
* The second `virtual void RaiseOnOrderStatusChanged(OrderDetails)` method triggers the event using `?.Invoke(this, orderDetails)`. Passing `this` lets the subscriber know which object instance raised the event.

### 3. The Subscriber & Delegation (`SmsNotificationService`)
* Using the `+=` operator inside the `Subscribe` method is where **Delegation** happens. In plain English, it tells `OrderSystem`:
  > *"Whenever an order status changes, delegate the reaction to my `HandleOrderStatusChanged` method."*
* Providing an `UnSubscribe` method using the `-=` operator is a critical best practice. Detaching subscribers when they are no longer needed helps prevent **memory leaks**.

## Why Is This Pattern Powerful in Software Engineering?

1. **Loose Coupling:** The `OrderSystem` class is completely independent and has no direct reference or dependency on `SmsNotificationService`.
2. **Extensibility (Open/Closed Principle):** If you need to add an `EmailNotificationService` or a `DatabaseLogger` tomorrow, you do **not** have to modify a single line inside `OrderSystem`. Simply create the new class and have it call `Subscribe`.
3. **Multicasting:** Because events are built on multicast delegates in C#, multiple services can subscribe to the same event and respond automatically at the same time.