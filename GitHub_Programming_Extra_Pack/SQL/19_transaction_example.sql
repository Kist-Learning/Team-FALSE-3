BEGIN TRANSACTION;
UPDATE students SET marks = marks + 2 WHERE student_id = 2;
-- Check the result before committing.
COMMIT;
