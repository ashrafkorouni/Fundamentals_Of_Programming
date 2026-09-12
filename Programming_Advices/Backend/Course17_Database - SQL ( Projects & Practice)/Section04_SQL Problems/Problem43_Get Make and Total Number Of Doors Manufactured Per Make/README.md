# Get the Total Number of Doors Manufactured per Make

## Description

This query calculates the **total number of doors** for all vehicles produced by each vehicle make.

It joins the `VehicleDetails` and `Makes` tables, groups the data by vehicle make, and sums the `NumDoors` values for all vehicles belonging to each manufacturer. The results are sorted in descending order based on the total number of doors.

## Result

The output contains the following columns:

- **Make** – The name of the vehicle manufacturer.
- **TotalNumberOfDoors** – The total number of doors across all vehicles produced by that manufacturer.

## Purpose

This query is useful for:

- Comparing manufacturers based on the total number of vehicle doors.
- Generating summary reports by vehicle make.
- Analyzing vehicle production characteristics across different manufacturers.