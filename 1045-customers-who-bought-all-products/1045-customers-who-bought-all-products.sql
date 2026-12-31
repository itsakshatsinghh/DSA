# Write your MySQL query statement below
Select customer_id from Customer Group By customer_id Having COUNT(distinct product_key) = ( Select Count(product_key) FROM Product);