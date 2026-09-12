# Get the Manufacturer(s) with the Lowest Number of Models

## Description

This query retrieves the vehicle manufacturer or manufacturers that have the **lowest number of models** in the dataset.

It calculates the total number of models for each manufacturer and compares each total with the minimum number of models produced by any manufacturer. If multiple manufacturers share the same lowest model count, they are all included in the result.

## Result

The output contains the following columns:

- **Make** – The name of the vehicle manufacturer.
- **NumberOfModels** – The total number of models produced by the manufacturer.

## Purpose

This query is useful for:

- Identifying manufacturers with the smallest model portfolio.
- Handling situations where multiple manufacturers share the lowest number of models.
- Generating reports that highlight manufacturers with limited model offerings.