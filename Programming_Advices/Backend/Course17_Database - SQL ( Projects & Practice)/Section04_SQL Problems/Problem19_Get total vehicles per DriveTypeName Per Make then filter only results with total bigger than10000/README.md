# Get Total Vehicles per Drive Type for Each Make (Only Totals Greater Than 10,000)

## Description
This query counts the number of vehicles for each combination of **vehicle make** and **drive type**.  
It only returns groups where the total number of vehicles is **greater than 10,000**.

## How It Works
- Joins the **VehicleDetails**, **Makes**, and **DriveTypes** tables.
- Groups the records by **Make** and **DriveTypeName**.
- Uses `COUNT(*)` to calculate the total number of vehicles in each group.
- Filters the grouped results using `HAVING COUNT(*) > 10000`.
- Sorts the output alphabetically by **Make**, then by **Total** in descending order.

## Output
| Column | Description |
|--------|-------------|
| Make | Vehicle manufacturer |
| DriveTypeName | Drive type (e.g., FWD, AWD, RWD) |
| Total | Number of vehicles for that make and drive type |