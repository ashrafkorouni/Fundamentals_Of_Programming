

SELECT        VehicleDetails.*, FuelTypes.FuelTypeName
FROM            VehicleDetails INNER JOIN
                         FuelTypes ON VehicleDetails.FuelTypeID = FuelTypes.FuelTypeID

Where FuelTypes.FuelTypeName = N'Gas'