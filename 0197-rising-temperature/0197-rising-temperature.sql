# Write your MySQL query statement below
SELECT t2.id
FROM Weather t1
CROSS JOIN Weather t2
ON DATEDIFF(t2.recordDate,t1.recordDate)=1 && t1.temperature<t2.temperature