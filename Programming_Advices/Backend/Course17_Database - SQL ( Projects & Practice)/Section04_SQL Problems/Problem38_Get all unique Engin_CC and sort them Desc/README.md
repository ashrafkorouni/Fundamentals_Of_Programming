# Get All Unique Engine Capacity Values in Descending Order

## Description

This query retrieves all **unique** engine capacity (`Engine_CC`) values from the `VehicleDetails` table and sorts them in **descending order**, displaying the largest engine capacities first.

Duplicate engine capacity values are removed, ensuring that each `Engine_CC` value appears only once in the result.

## Result

The output contains the following column:

- **Engine_CC** – A list of unique engine capacity values sorted from highest to lowest.

## Purpose

This query is useful for:

- Viewing all distinct engine capacity values available in the dataset.
- Analyzing the range of engine sizes.
- Supporting reporting and data analysis where duplicate values are not needed.