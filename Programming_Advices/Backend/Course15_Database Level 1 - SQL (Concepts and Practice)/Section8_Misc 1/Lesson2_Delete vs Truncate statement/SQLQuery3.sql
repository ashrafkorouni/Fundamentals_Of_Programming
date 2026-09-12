USE Db1;

SELECT * FROM Departments;


insert into Departments
values ('HR');

print @@identity;


--this will delete all rows but will not reset the identity counter.
delete from Departments;


--this will delete all rows and reset the identity counter.
truncate table Departments;