# Get All Makes That Manufacture Vehicles with One of the Top 3 Highest Engine Capacity Values

## Description

This query retrieves the **unique vehicle makes** that manufacture vehicles whose engine capacity (`Engine_CC`) is among the **three highest unique engine capacity values** in the `VehicleDetails` table.

It joins the `VehicleDetails` and `Makes` tables to obtain the make names, removes duplicate results, and sorts them alphabetically.

## Result

The output contains the following column:

- **Make** – The name of each unique vehicle manufacturer that produces at least one vehicle with one of the top three highest engine capacity values.

## Purpose

This query is useful for:

- Identifying manufacturers that produce vehicles with the largest engine capacities.
- Analyzing which vehicle makes are associated with high-performance engines.
- Generating reports on manufacturers of vehicles with top engine capacity values.