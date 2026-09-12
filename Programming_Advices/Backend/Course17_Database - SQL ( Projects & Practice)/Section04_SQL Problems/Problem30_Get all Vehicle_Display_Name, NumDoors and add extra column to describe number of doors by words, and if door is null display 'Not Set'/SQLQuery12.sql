SELECT        Vehicle_Display_Name, NumDoors, DoorDescription = 
CASE
	When NumDoors is NULL Then 'Not set'
	When NumDoors = 0 Then 'Zero Door'
	When NumDoors = 1 Then 'One Door'
	When NumDoors = 2 Then 'Two Doors'
	When NumDoors = 3 Then 'Three Doors'
	When NumDoors = 4 Then 'Four Doors'
	when NumDoors = 5 Then 'Five Doors'
	When NumDoors = 6 Then 'Six Doors'
	When NumDoors = 8 Then 'Eight Doors'
	Else 'Unknown'
End

FROM            VehicleDetails
