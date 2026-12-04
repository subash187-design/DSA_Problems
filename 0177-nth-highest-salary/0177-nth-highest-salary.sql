CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      SELECT distinct(salary)
      FROM (
        SELECT * , DENSE_RANK() OVER(
            ORDER BY salary DESC
        )AS dk
        FROM Employee
      )AS sal
      WHERE dk = n
  );
END