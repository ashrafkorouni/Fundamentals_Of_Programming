# Get the Total Number of Vehicles That Have an Engine Capacity Above the Average

## Description

This query counts the total number of vehicles whose engine capacity (`Engine_CC`) is **greater than the average engine capacity** of all vehicles stored in the `VehicleDetails` table.

It first identifies all vehicles with an engine capacity above the overall average, then counts how many vehicles meet this condition.

## Result

The output contains the following column:

- **NumberOfVehiclesAboveAverageEngineCC** – The total number of vehicles with an engine capacity greater than the overall average.

## Purpose

This query is useful for:

- Determining how many vehicles have above-average engine capacity.
- Analyzing the distribution of engine sizes across all vehicles.
- Generating summary statistics for reporting and data analysis.