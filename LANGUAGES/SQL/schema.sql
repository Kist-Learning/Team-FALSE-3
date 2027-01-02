CREATE TABLE departments (
 department_id INTEGER PRIMARY KEY,
 department_name VARCHAR(80) NOT NULL
);
CREATE TABLE employees (
 employee_id INTEGER PRIMARY KEY,
 full_name VARCHAR(100) NOT NULL,
 department_id INTEGER REFERENCES departments(department_id),
 salary DECIMAL(10,2) CHECK (salary >= 0)
);
