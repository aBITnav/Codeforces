# Write your MySQL query statement below
Select E.Name as Employee from Employee E
inner join Employee M on E.Managerid = M.id where E.salary > M.salary
