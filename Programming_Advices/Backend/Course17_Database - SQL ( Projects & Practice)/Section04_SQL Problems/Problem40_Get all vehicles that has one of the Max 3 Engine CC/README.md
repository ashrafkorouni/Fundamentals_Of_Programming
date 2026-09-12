# Get All Vehicles That Have One of the Top 3 Highest Engine Capacity Values

## Description

This query retrieves the names of all vehicles whose engine capacity (`Engine_CC`) is among the **three highest unique engine capacity values** in the `VehicleDetails` table.

The query first determines the top three distinct `Engine_CC` values and then returns every vehicle that matches one of those values.

## Result

The output contains the following column:

- **Vehicle_Display_Name** – The display name of each vehicle whose engine capacity is one of the top three highest unique values.

## Purpose

This query is useful for:

- Identifying vehicles with the largest engine capacities.
- Listing all vehicles that share one of the top three engine capacity values.
- Supporting performance analysis and reporting on high-engine-capacity vehicles.