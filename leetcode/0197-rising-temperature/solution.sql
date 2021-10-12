# Write your MySQL query statement below
select today.id from weather today,Weather yesterday 
where today.temperature > yesterday.temperature 
and DATE_SUB(today.RecordDate, interval 1 day) = yesterday.RecordDate
