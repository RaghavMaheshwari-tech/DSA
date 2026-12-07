# Write your MySQL query statement below
SELECT 
(SELECT m.num AS num
FROM MyNumbers AS m
GROUP BY m.num
HAVING COUNT(m.num)=1
ORDER BY m.num DESC
LIMIT 1) AS num

-- agr subquery ko kuch nhi milta toh woh null daal deta hai bydefault