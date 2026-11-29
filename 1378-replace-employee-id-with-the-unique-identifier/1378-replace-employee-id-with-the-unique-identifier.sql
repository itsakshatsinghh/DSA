# Write your MySQL query statement below
select uid.unique_id , e.name From Employees e LEFT JOIN EmployeeUNI uid ON e.id = uid.id;

