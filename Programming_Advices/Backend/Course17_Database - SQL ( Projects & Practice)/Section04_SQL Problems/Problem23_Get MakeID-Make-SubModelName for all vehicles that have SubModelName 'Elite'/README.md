# Get Makes for Vehicles with the "Elite" SubModel

## Description
This query retrieves the **Make ID**, **Make name**, and **SubModel name** for all vehicles whose submodel is **"Elite"**.

## How It Works
- Joins the **VehicleDetails**, **SubModels**, and **Makes** tables.
- Filters the records using `WHERE SubModelName = 'Elite'`.
- Uses `DISTINCT` to remove duplicate rows.
- Returns the **MakeID**, **Make**, and **SubModelName** for the matching vehicles.

## Output
| Column | Description |
|--------|-------------|
| MakeID | Unique identifier of the vehicle make |
| Make | Name of the vehicle manufacturer |
| SubModelName | Name of the vehicle submodel ("Elite") |