CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
DECLARE M INT;
SET M=N-1;
  RETURN (
      #select salary as getNthHighestSalary from Employee order by salary desc limit 1
      SELECT DISTINCT Salary AS getNthHighestSalary
FROM Employee
ORDER BY Salary DESC
LIMIT M,1
  );
END
