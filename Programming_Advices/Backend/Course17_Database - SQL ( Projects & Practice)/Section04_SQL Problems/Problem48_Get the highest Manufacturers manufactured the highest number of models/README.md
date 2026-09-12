# Get the Manufacturer(s) with the Highest Number of Models

## Description

This query retrieves the vehicle manufacturer or manufacturers that have the **highest number of models** in the dataset.

It calculates the total number of models for each manufacturer and compares each total with the maximum number of models produced by any manufacturer. If multiple manufacturers share the same highest model count, they are all included in the result.

## Result

The output contains the following columns:

- **Make** – The name of the vehicle manufacturer.
- **NumberOfModels** – The total number of models produced by the manufacturer.

## Purpose

This query is useful for:

- Identifying the manufacturer or manufacturers with the largest model portfolio.
- Handling situations where multiple manufacturers share the highest number of models.
- Generating reports that highlight the leading manufacturers based on model count.