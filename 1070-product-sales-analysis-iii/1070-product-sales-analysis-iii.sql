# Write your MySQL query statement below
SELECT product_id, year AS first_year, s1.quantity, s1.price
FROM Sales AS s1
WHERE (product_id, year) IN 
(SELECT s.product_id, MIN(s.year)
FROM Sales AS s
GROUP BY s.product_id)

