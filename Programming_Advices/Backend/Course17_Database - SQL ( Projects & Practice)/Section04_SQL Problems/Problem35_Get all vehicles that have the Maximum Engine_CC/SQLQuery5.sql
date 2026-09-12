-- Get all vehicles that have the Maximum Engin_CC

Select VehicleDetails.Vehicle_Display_Name from VehicleDetails
where Engine_CC = ( select  Max(Engine_CC) as MaxEngineCC  from VehicleDetails )