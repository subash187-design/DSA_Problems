# Write your MySQL query statement below
SELECT customer_number 
FROM Orders
GROUP BY customer_number
HAVING COUNT(order_number) = (
    SELECT MAX(cnt)
    FROM(
    SELECT *,
    COUNT(order_number) OVER(partition by customer_number) AS cnt
    FROM Orders
    ) AS tab
);


