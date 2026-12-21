
#include <iostream>
#include <limits>
#include "EmployeeManager.h"

using namespace std;

void EmployeeManager::addEmployee()
{
    if (employeeCount >= 100)
    {
        cout << "Employee list is full!\n";
        return;
    }

    Employee newEmployee;

    cout << "\nEnter Employee ID: ";
    cin >> newEmployee.id;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Employee Name: ";
    getline(cin, newEmployee.name);

    cout << "Enter Employee Position: ";
    getline(cin, newEmployee.position);

    cout << "Enter Employee Salary: ";
    cin >> newEmployee.salary;

    employees[employeeCount] = newEmployee;
    employeeCount++;

    cout << "\nEmployee added successfully!\n";
}

void EmployeeManager::displayEmployees()
{
    if (employeeCount == 0)
    {
        cout << "\nNo employees found!\n";
        return;
    }

    cout << "\n========== EMPLOYEE LIST ==========\n";

    for (int i = 0; i < employeeCount; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;
        cout << "ID: " << employees[i].id << endl;
        cout << "Name: " << employees[i].name << endl;
        cout << "Position: " << employees[i].position << endl;
        cout << "Salary: " << employees[i].salary << " EUR" << endl;

        cout << "-----------------------------------\n";
    }
}
