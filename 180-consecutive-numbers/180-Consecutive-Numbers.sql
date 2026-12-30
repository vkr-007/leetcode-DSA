# Write your MySQL query statement below
SELECT DISTINCT s1.num as ConsecutiveNums
FROM logs s1 
JOIN logs s2 ON s1.id = s2.id - 1
JOIN logs s3 ON s2.id = s3.id - 1
WHERE s1.num = s2.num
AND s2.num = s3.num;