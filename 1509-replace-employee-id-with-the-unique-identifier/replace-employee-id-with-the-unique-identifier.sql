SELECT e.unique_id, emp.name
FROM Employees AS emp
LEFT JOIN EmployeeUNI AS e
  ON emp.id = e.id;