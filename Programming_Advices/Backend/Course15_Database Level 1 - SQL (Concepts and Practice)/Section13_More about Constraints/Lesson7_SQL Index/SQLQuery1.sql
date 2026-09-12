


CREATE TABLE Persons
(
	ID INT NOT NULL PRIMARY KEY,
	FirstName NVARCHAR(255) NOT NULL,
	LastName NVARCHAR(255) NOT NULL,
	Age INT
);

CREATE INDEX IDX_LastName
ON Persons (LastName)


DROP INDEX Persons.IDX_LastName



CREATE INDEX IDX_PName
ON Persons (FirstName, LastName)


DROP INDEX Persons.IDX_PName