SELECT CASE WHEN marks >= 80 THEN 'A' WHEN marks >= 60 THEN 'B' ELSE 'C' END AS grade, COUNT(*) AS students FROM students GROUP BY grade;
