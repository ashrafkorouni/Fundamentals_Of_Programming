
Select * from CarDetails

Select CountOfCars =  Count(*) from CarDetails
where Engine_CC > 3600

Select * from Makes

insert into Makes
Select distinct Make From CarDetails
Order by Make



Update CarDetails
set MakeID = (Select MakeID From Makes Where makes.MakeName=CarDetails.Make)


insert into Models
Select distinct Model From CarDetails
Order by Model
SELECT DISTINCT CarDetails.ModelID, Models.ModelName, Makes.MakeName, CarDetails.Submodel
FROM            Models INNER JOIN
                         CarDetails ON Models.ModelID = CarDetails.ModelID INNER JOIN
                         Makes ON CarDetails.MakeID = Makes.MakeID
where makeName = 'BMW'
order by ModelID


Update CarDetails
set ModelID = (Select ModelID From Models Where Models.ModelName=CarDetails.Model)
