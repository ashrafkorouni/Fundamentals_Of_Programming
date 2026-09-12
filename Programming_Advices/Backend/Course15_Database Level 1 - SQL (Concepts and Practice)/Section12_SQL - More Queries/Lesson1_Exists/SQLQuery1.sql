-- 1. Checks if there is AT LEAST ONE order for CustomerID 3 with an amount less than 600, and returns 'YES' if true.
SELECT X = 'YES'
WHERE EXISTS (
    SELECT * FROM Orders 
    WHERE CustomerID = 3 AND Amount < 600
);

---

-- 2. Retrieves ALL customers who have AT LEAST ONE order with an amount less than 600.
SELECT * FROM Customers T1
WHERE EXISTS (
	SELECT * FROM Orders 
	WHERE Orders.CustomerID = T1.CustomerID AND Amount < 600
);

---

-- 3. Does the EXACT SAME job as Query #2; using 'TOP 1' is redundant here because EXISTS stops searching after finding the first match anyway.
SELECT * FROM Customers T1
WHERE EXISTS (
	SELECT TOP 1 * FROM Orders 
	WHERE Orders.CustomerID = T1.CustomerID AND Amount < 600
);

---

-- 4. Also does the EXACT SAME job as Query #2 and #3; the column or value selected inside EXISTS (like R = 'YES') does not affect the performance or the result.
SELECT * FROM Customers T1
WHERE EXISTS (
	SELECT TOP 1 R = 'YES' FROM Orders 
	WHERE Orders.CustomerID = T1.CustomerID AND Amount < 600
);