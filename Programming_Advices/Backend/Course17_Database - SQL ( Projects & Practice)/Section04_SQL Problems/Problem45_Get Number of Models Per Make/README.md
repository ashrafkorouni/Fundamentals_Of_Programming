# Get the Number of Models per Make

## Description

This query calculates the **number of models** available for each vehicle manufacturer.

It joins the `Makes` and `MakeModels` tables, groups the data by vehicle make, and counts the total number of models associated with each manufacturer. The results are sorted in descending order based on the number of models.

## Result

The output contains the following columns:

- **Make** – The name of the vehicle manufacturer.
- **NumberOfModels** – The total number of models associated with each manufacturer.

## Purpose

This query is useful for:

- Comparing manufacturers based on the number of vehicle models they produce.
- Generating summary reports for vehicle makes and their models.
- Analyzing the diversity of vehicle models across different manufacturers.