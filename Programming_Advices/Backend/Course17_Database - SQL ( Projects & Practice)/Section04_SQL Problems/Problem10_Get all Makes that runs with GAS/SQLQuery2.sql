SELECT DISTINCT Makes.Make, FuelTypes.FuelTypeName
FROM            VehicleDetails INNER JOIN
                         FuelTypes ON VehicleDetails.FuelTypeID = FuelTypes.FuelTypeID INNER JOIN
                         Makes ON VehicleDetails.MakeID = Makes.MakeID 

Where    (FuelTypes.FuelTypeName = N'GAS')
Order By Makes.Make