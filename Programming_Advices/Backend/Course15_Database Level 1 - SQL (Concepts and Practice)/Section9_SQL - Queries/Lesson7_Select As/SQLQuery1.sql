	

SELECT * FROM Employees


SELECT KOKO = 10 * 2, RORO = 6 / 2


SELECT A = 5 * 6, B = 15 / 3 FROM Employees


SELECT ID, FirstName, A = MonthlySalary / 2 FROM Employees


SELECT ID, FirstName + ' ' + LastName AS FullName FROM Employees


SELECT ID, FullName = FirstName + ' ' + LastName FROM Employees


SELECT ID, FirstName, MonthlySalary, MonthlySalary * 12 AS YearlySalary FROM Employees;


SELECT ID, FirstName, MonthlySalary,  YearlySalary = MonthlySalary * 12  FROM Employees;


SELECT ID, FirstName, MonthlySalary,  YearlySalary = MonthlySalary * 12, BonusPerc, BonusPerc * MonthlySalary AS BonusAmount FROM Employees;


SELECT ID, FirstName, MonthlySalary,  YearlySalary = MonthlySalary * 12, BonusPerc, BonusAmount = BonusPerc * MonthlySalary FROM Employees;


SELECT ID, FullName = firstname + ' ' + lastname, Age = DATEDIFF (YEAR, DateOfBirth, GETDATE()) FROM Employees