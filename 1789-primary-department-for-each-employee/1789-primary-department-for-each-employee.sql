# Write your MySQL query statement below
SELECT DISTINCT e.employee_id, e.department_id
FROM Employee as e
WHERE e.employee_id IN (
    SELECT employee_id
    FROM Employee
    GROUP BY employee_id
    HAVING COUNT(*)=1
) OR e.primary_flag='Y'