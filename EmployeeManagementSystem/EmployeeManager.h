#pragma once

#include "Employee.h"

class EmployeeManager
{
private:
    Employee employees[100];
    int employeeCount = 0;

public:
    void addEmployee();
    void displayEmployees();
    void searchEmployee();
    void updateEmployee();
    void deleteEmployee();
    void calculateAverageSalary();
};
