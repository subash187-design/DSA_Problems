# Write your MySQL query statement below
SELECT customer AS Customers
FROM (
    SELECT c.name as customer,
    COUNT(o.id) OVER(PARTITION BY c.id) AS cnt
    FROM Customers c 
    LEFT JOIN Orders o ON c.id = o.customerId
)AS tab
WHERE cnt = 0;