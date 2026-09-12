
SELECT    Makes.Make, Count(*) AS NumberOfVehicles
FROM            VehicleDetails INNER JOIN
                         Makes ON VehicleDetails.MakeID = Makes.MakeID

Group By Makes.Make
Having COUNT(*) > 20000
order by NumberOfVehicles desc