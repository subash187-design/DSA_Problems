# Write your MySQL query statement below
SELECT person_name
FROM Queue q1
WHERE( 1000 < (
SELECT SUM(weight) 
FROM Queue q2
WHERE q2.turn <= (q1.turn + 1)) AND
1000 >= (
SELECT SUM(weight) 
FROM Queue q2
WHERE q2.turn <= (q1.turn)) )
OR
turn = (
    SELECT COUNT(*)
    FROM Queue
)
ORDER BY turn
LIMIT 1;