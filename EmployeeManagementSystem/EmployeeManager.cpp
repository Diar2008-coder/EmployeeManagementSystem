#include <iostream>
#include <cmath>
#include <limits>
#include <sstream>
#include <string>
#include "EmployeeManager.h"

using namespace std;

namespace
{
bool readPositiveId(int& id, const char* prompt)
{
    while (true)
    {
        string input;
        cout << prompt;
        if (!(cin >> input))
        {
            return false;
        }

        istringstream parsedInput(input);
        if ((parsedInput >> id) &&
            parsedInput.peek() == char_traits<char>::eof() && id > 0)
        {
            return true;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a positive whole-number ID.\n";
    }
}

bool readSalary(double& salary, const char* prompt)
{
    while (true)
    {
        string input;
        cout << prompt;
        if (!(cin >> input))
        {
            return false;
        }

        istringstream parsedInput(input);
        if ((parsedInput >> salary) &&
            parsedInput.peek() == char_traits<char>::eof() &&
            salary >= 0.0 && std::isfinite(salary))
        {
            return true;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a finite, non-negative numeric salary.\n";
    }
}
}

// Add Employee
void EmployeeManager::addEmployee()
{
    if (employeeCount >= 100)
    {
        cout << "Employee list is full!\n";
        return;
    }

    Employee newEmployee;

    while (true)
    {
        if (!readPositiveId(newEmployee.id, "\nEnter Employee ID: "))
        {
            return;
        }

        bool duplicateId = false;
        for (int i = 0; i < employeeCount; i++)
        {
            if (employees[i].id == newEmployee.id)
            {
                duplicateId = true;
                break;
            }
        }

        if (!duplicateId)
        {
            break;
        }

        cout << "An employee with that ID already exists. Enter a unique ID.\n";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Employee Name: ";
    if (!getline(cin, newEmployee.name))
    {
        return;
    }

    cout << "Enter Employee Position: ";
    if (!getline(cin, newEmployee.position))
    {
        return;
    }

    if (!readSalary(newEmployee.salary, "Enter Employee Salary: "))
    {
        return;
    }

    employees[employeeCount] = newEmployee;
    employeeCount++;

    cout << "\nEmployee added successfully!\n";
}

// Display Employees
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
    }
}

// Search Employee
void EmployeeManager::searchEmployee()
{
    int searchID;
    if (!readPositiveId(searchID, "\nEnter Employee ID to search: "))
    {
        return;
    }

    for (int i = 0; i < employeeCount; i++)
    {
        if (employees[i].id == searchID)
        {
            cout << "\nEmployee Found!\n";
            cout << "ID: " << employees[i].id << endl;
            cout << "Name: " << employees[i].name << endl;
            cout << "Position: " << employees[i].position << endl;
            cout << "Salary: " << employees[i].salary << " EUR\n";
            return;
        }
    }

    cout << "\nEmployee not found!\n";
}

// Update Employee
void EmployeeManager::updateEmployee()
{
    int searchID;
    if (!readPositiveId(searchID, "\nEnter Employee ID to update: "))
    {
        return;
    }

    for (int i = 0; i < employeeCount; i++)
    {
        if (employees[i].id == searchID)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            string newName;
            string newPosition;
            double newSalary;

            cout << "Enter New Name: ";
            if (!getline(cin, newName))
            {
                return;
            }

            cout << "Enter New Position: ";
            if (!getline(cin, newPosition))
            {
                return;
            }

            if (!readSalary(newSalary, "Enter New Salary: "))
            {
                return;
            }

            employees[i].name = newName;
            employees[i].position = newPosition;
            employees[i].salary = newSalary;

            cout << "\nEmployee updated successfully!\n";
            return;
        }
    }

    cout << "\nEmployee not found!\n";
}

// Delete Employee
void EmployeeManager::deleteEmployee()
{
    int searchID;
    if (!readPositiveId(searchID, "\nEnter Employee ID to delete: "))
    {
        return;
    }

    for (int i = 0; i < employeeCount; i++)
    {
        if (employees[i].id == searchID)
        {
            for (int j = i; j < employeeCount - 1; j++)
            {
                employees[j] = employees[j + 1];
            }

            employeeCount--;

            cout << "\nEmployee deleted successfully!\n";
            return;
        }
    }

    cout << "\nEmployee not found!\n";
}

// Calculate Average Salary
void EmployeeManager::calculateAverageSalary()
{
    if (employeeCount == 0)
    {
        cout << "\nNo employees available!\n";
        return;
    }

    double totalSalary = 0;

    for (int i = 0; i < employeeCount; i++)
    {
        totalSalary += employees[i].salary;
    }

    double averageSalary = totalSalary / employeeCount;

    cout << "\nAverage Salary: " << averageSalary << " EUR\n";
}
