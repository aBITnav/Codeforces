# Write your MySQL query statement below
select P.FirstName, P.LastName, A.City, A.State 
from Person P 
Left Join Address A on P.PersonId = A.PersonId
