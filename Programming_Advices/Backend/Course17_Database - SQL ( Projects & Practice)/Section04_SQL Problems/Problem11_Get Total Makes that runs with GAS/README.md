# SQL Query Explanation

## Purpose

This query counts the number of **unique manufacturers** that produce vehicles powered by **Gas**.

## How It Works

- The inner query:
  - Joins the `VehicleDetails`, `Makes`, and `FuelTypes` tables.
  - Filters vehicles with the fuel type **Gas**.
  - Uses `DISTINCT` to return each manufacturer only once.

- The outer query:
  - Counts the number of rows returned by the inner query using `COUNT(*)`.
  - Returns the result as `TotalMakesRunsOnGas`.

## Output

The result displays:

- **TotalMakesRunsOnGas** – The total number of unique manufacturers that produce Gas-powered vehicles.