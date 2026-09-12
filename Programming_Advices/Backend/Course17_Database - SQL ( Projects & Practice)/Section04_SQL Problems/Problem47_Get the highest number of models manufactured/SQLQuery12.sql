


-- Get the highest 3 manufacturers that make the highest number of models

Select Max(NumberOfModels) As MaxNumberOfModeels from
(

SELECT Makes.Make, COUNT(*) AS NumberOfModels
FROM            Makes INNER JOIN
                         MakeModels ON Makes.MakeID = MakeModels.MakeID
GROUP BY Makes.Make
)R1
