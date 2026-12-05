# Write your MySQL query statement below
DELETE p
FROM
Person p
JOIN (
    SELECT *, ROW_NUMBER() OVER(
        PARTITION BY email
        ORDER BY id
    ) AS rk
    FROM Person
) AS t ON p.id = t.id
WHERE rk > 1;

 