


SELECT * FROM Customers;


SELECT * FROM Orders;



SELECT Customers.CustomerID, Customers.Name , Orders.Amount
FROM Customers
JOIN Orders 
ON Customers.CustomerID = Orders.CustomerID;



SELECT Customers.CustomerID, Customers.Name , Orders.Amount
FROM Customers
INNER JOIN Orders 
ON Customers.CustomerID = Orders.CustomerID;