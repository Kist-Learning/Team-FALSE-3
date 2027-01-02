SELECT name, marks, CASE WHEN marks >= 80 THEN 'A' WHEN marks >= 60 THEN 'B' WHEN marks >= 40 THEN 'C' ELSE 'F' END AS grade FROM students;
