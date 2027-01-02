import tempfile
import unittest
from pathlib import Path
from expense_tracker import ExpenseTracker

class ExpenseTrackerTests(unittest.TestCase):
    def test_add_and_total(self):
        with tempfile.TemporaryDirectory() as folder:
            tracker = ExpenseTracker(Path(folder) / "data.json")
            tracker.add("Notebook", 120, "Study")
            self.assertEqual(tracker.total(), 120)
    def test_rejects_non_positive_amount(self):
        with tempfile.TemporaryDirectory() as folder:
            tracker = ExpenseTracker(Path(folder) / "data.json")
            with self.assertRaises(ValueError): tracker.add("Invalid", 0)

if __name__ == "__main__": unittest.main()
