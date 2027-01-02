SELECT s.name, e.course_id FROM students s LEFT JOIN enrollments e ON s.student_id=e.student_id;
