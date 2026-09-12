



SELECT        Makes.Make, COUNT(*) AS NumberOfVehicles, (Select Count(*) From VehicleDetails) As TotalVehicles

FROM            VehicleDetails INNER JOIN
                         Makes ON VehicleDetails.MakeID = Makes.MakeID
WHERE        (VehicleDetails.Year BETWEEN 1950 AND 2000)
GROUP BY Makes.Make
Order By NumberOfVehicles Desc

