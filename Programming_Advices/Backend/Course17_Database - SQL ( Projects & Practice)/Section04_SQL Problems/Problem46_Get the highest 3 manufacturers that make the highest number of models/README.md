# Get the Top 3 Manufacturers with the Highest Number of Models

## Description

This query retrieves the **top three vehicle manufacturers** that have the highest number of models.

It joins the `Makes` and `MakeModels` tables, groups the data by manufacturer, counts the number of models for each make, and returns the three manufacturers with the largest model counts.    
  
 The results are sorted in descending order based on the number of models.

## Result

The output contains the following columns:

- **Make** – The name of the vehicle manufacturer.
- **NumberOfModels** – The total number of models produced by the manufacturer.

## Purpose

This query is useful for:

- Identifying manufacturers with the largest number of vehicle models.
- Comparing manufacturers based on their model offerings.
- Generating reports on the most diverse vehicle manufacturers.