SELECT Makes.Make, FuelTypes.FuelTypeName, COUNT(*) AS NumberOfVehicles
FROM VehicleDetails
INNER JOIN Makes
    ON VehicleDetails.MakeID = Makes.MakeID
INNER JOIN FuelTypes
    ON VehicleDetails.FuelTypeID = FuelTypes.FuelTypeID
Where (VehicleDetails.Year Between 1950 And 2000)
GROUP BY Makes.Make, FuelTypes.FuelTypeName
ORDER BY Makes.Make;

