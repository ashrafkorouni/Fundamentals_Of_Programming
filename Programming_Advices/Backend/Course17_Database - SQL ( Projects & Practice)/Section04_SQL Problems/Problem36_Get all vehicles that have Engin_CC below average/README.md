# Get All Vehicles That Have an Engine Capacity Below the Average

## Description

This query retrieves the names of all vehicles whose engine capacity (`Engine_CC`) is **less than the average engine capacity** of all vehicles stored in the `VehicleDetails` table.

The query uses a **subquery** to calculate the average value of the `Engine_CC` column. The main query then compares each vehicle's `Engine_CC` against that average and returns only the vehicles with a smaller engine capacity.

## Result

The output contains the following column:

- **Vehicle_Display_Name** – The display name of each vehicle whose engine capacity is below the overall average.

## Purpose

This query is useful for:

- Finding vehicles with relatively small engine sizes.
- Comparing vehicles against the overall average engine capacity.
- Analyzing vehicles that are generally more fuel-efficient or designed with smaller engines.