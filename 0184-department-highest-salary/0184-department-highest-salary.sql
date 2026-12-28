# Write your MySQL query statement below
SELECT d1.name as Department ,
 e1.name as Employee, e1.salary as Salary
FROM Employee as e1
JOIN Department as d1
ON e1.departmentId = d1.id 
WHERE (e1.salary, d1.id) IN(
SELECT MAX(salary), d.id
FROM Employee as e
JOIN Department as d
ON e.departmentId = d.id 
GROUP BY d.id
);