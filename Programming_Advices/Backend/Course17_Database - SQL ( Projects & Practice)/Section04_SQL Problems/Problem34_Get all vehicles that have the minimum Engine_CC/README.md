### Get All Vehicles with the Minimum Engine CC

This query retrieves all vehicles that have the smallest engine capacity (`Engine_CC`) in the `VehicleDetails` table.  
It uses a subquery to find the minimum `Engine_CC` value with the `MIN()` function, then returns the names of all vehicles that match that value.

**Output:**
- `Vehicle_Display_Name` – The name of each vehicle with the minimum engine capacity.