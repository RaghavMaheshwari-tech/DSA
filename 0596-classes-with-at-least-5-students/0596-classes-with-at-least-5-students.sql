# Write your MySQL query statement below
SELECT class
FROM Courses AS c
GROUP BY c.class
HAVING COUNT(c.class)>=5