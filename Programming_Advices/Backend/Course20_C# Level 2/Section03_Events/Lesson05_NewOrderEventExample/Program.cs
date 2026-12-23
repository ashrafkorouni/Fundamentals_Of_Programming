using System;

public class OrderEventArgs : EventArgs
{
    public int OrderID { get; }
    public int OrderTotalPrice { get; }
    public string ClientEmail { get; }

    public OrderEventArgs(int orderID, int orderTotalPrice,string clientEmail)
    {
        this.OrderID = orderID;
        this.OrderTotalPrice = orderTotalPrice;
        this.ClientEmail = clientEmail;
    }
}

public class Order
{
    public event EventHandler <OrderEventArgs> OnOrderCreated;

    public void Create(int orderID, int orderTotalPrice, string clientEmail)
    {
        Console.WriteLine("New oreder created, Now will notify everyone by raising the event.\n");

        if (OnOrderCreated != null)
        {
            OnOrderCreated(this, new OrderEventArgs(orderID, orderTotalPrice, clientEmail));
        }
    }
}

public class EmailService
{
    public void Subscribe(Order order)
    {
        order.OnOrderCreated += HandleNewOrder;
    }

    public void UnSubscribe(Order order)
    {
        order.OnOrderCreated -= HandleNewOrder;
    }

    public void HandleNewOrder(object sender, OrderEventArgs e)
    {
        Console.WriteLine("-----------Email Service-----------");
        Console.WriteLine("Email Service Object Received A New Order Event");
        Console.WriteLine($"Order ID: {e.OrderID}");
        Console.WriteLine($"Order Price: {e.OrderTotalPrice}");
        Console.WriteLine($"Email: {e.ClientEmail}");
        Console.WriteLine("\nSend an email");
        Console.WriteLine("-----------------------------------");
        Console.WriteLine();
    }
}

public class SMSService
{
    public void Subscribe(Order order)
    {
        order.OnOrderCreated += HandleNewOrder;
    }

    public void UnSubscribe(Order order)
    {
        order.OnOrderCreated -= HandleNewOrder;
    }

    public void HandleNewOrder(object sender, OrderEventArgs e)
    {
        Console.WriteLine("-----------SMS Service-----------");
        Console.WriteLine("SMS Service Object Received A New Order Event");
        Console.WriteLine($"Order ID: {e.OrderID}");
        Console.WriteLine($"Order Price: {e.OrderTotalPrice}");
        Console.WriteLine($"Email: {e.ClientEmail}");
        Console.WriteLine("\nSend an SMS");
        Console.WriteLine("-----------------------------------");
        Console.WriteLine();
    }
}

public class ShippingService
{
    public void Subscribe(Order order)
    {
        order.OnOrderCreated += HandleNewOrder;
    }

    public void UnSubscribe(Order order)
    {
        order.OnOrderCreated -= HandleNewOrder;
    }

    public void HandleNewOrder(object sender, OrderEventArgs e)
    {
        Console.WriteLine("-----------Shipping Service-----------");
        Console.WriteLine("Shipping Service Object Received A New Order Event");
        Console.WriteLine($"Order ID: {e.OrderID}");
        Console.WriteLine($"Order Price: {e.OrderTotalPrice}");
        Console.WriteLine($"Email: {e.ClientEmail}");
        Console.WriteLine("\nHandle Shipping");
        Console.WriteLine("-----------------------------------");
        Console.WriteLine();
    }
}


internal class Program
{
    static void Main(string[] args)
    {
        Order order = new Order();

        EmailService emailService = new EmailService();
        SMSService smsService = new SMSService();
        ShippingService shippingService = new ShippingService();

        
        
        emailService.Subscribe(order);
        
        shippingService.Subscribe(order);
        
        //order.Create(1, 500, "Ashraf@gmail.com");
        
        
        
        emailService.UnSubscribe(order);
        smsService.Subscribe(order);
        //order.Create(2, 1500, "Ashraf33@gmail.com");

        Console.ReadLine();
    }
}
