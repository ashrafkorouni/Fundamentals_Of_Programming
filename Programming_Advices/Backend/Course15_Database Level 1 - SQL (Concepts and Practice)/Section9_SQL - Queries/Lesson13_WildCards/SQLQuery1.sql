SELECT * FROM Employees;

UPDATE Employees
SET FirstName = 'Mohammed', LastName = 'Abu-Hadhoud'
WHERE ID = 285;



UPDATE Employees
SET FirstName = 'Mohammad', LastName = 'Fares'
WHERE ID = 286;

UPDATE Employees
SET FirstName = 'Ashraf', LastName = 'Korouni'
WHERE ID = 287;


SELECT ID, FirstName, LastName from Employees
where Firstname = 'Mohammad' OR FirstName = 'Mohammed';




SELECT ID, FirstName, LastName from Employees
where Firstname LIKE 'Mohamm[ea]d';


SELECT ID, FirstName, LastName from Employees
where Firstname = 'Achraf' OR FirstName = 'Ashraf';



SELECT ID, FirstName, LastName from Employees
where Firstname LIKE 'A[sc]hraf';



SELECT ID, FirstName, LastName from Employees
where Firstname NOT LIKE 'A[sc]hraf';



SELECT ID, FirstName, LastName from Employees
where Firstname like 'a%' OR FirstName Like 'b%' OR FirstName Like 'c%';



SELECT ID, FirstName, LastName from Employees
where Firstname like '[abc]%';



SELECT ID, FirstName, LastName from Employees
where Firstname like '[a-k]%';
