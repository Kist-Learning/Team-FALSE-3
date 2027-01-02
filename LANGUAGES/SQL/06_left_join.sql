SELECT e.full_name, d.department_name FROM employees e LEFT JOIN departments d USING (department_id);
