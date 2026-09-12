

SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE 'a%';



SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE '%a';



SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE '%Tell%';



SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE 'a%a';




SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE '_a%';



SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE '__a%';



SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE '___a%';




SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE 'a_%';



SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE 'a__%';




SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE 'a_____%';




SELECT ID, FirstName FROM Employees
WHERE FirstName LIKE 'a%' OR FirstName LIKE 'r%';