# Get the Top 3 Highest Engine Capacity Values

## Description

This query retrieves the **three highest unique** engine capacity (`Engine_CC`) values from the `VehicleDetails` table.

Duplicate engine capacity values are removed before selecting the top three results, ensuring that each value appears only once. The results are sorted in **descending order**, with the largest engine capacity displayed first.

## Result

The output contains the following column:

- **Engine_CC** – The three highest unique engine capacity values.

## Purpose

This query is useful for:

- Identifying the largest engine capacity values in the dataset.
- Analyzing the upper range of engine sizes.
- Supporting reports or comparisons involving high-performance vehicles.