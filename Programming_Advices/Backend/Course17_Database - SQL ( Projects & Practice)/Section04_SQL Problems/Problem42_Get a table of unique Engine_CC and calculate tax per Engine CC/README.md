# Calculate Tax for Each Unique Engine Capacity

## Description

This query retrieves all **unique engine capacity (`Engine_CC`) values** from the `VehicleDetails` table and assigns a tax amount based on predefined engine capacity ranges.

Each unique engine capacity is evaluated using conditional logic, and the corresponding tax value is returned. The results are sorted in ascending order of engine capacity.

## Result

The output contains the following columns:

- **Engine_CC** – The unique engine capacity value.
- **Tax** – The calculated tax amount based on the engine capacity range.

## Purpose

This query is useful for:

- Applying tax rules based on engine capacity.
- Generating a tax reference table for different engine sizes.
- Supporting reporting and pricing calculations that depend on engine capacity.