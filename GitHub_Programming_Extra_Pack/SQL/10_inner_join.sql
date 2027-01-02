SELECT s.name, c.course_name FROM students s INNER JOIN enrollments e ON e.student_id=s.student_id INNER JOIN courses c ON c.course_id=e.course_id;
