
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
void EmployeeManager::searchEmployee()
{
    int searchID;

    cout << "\nEnter Employee ID to search: ";
    cin >> searchID;

    for (int i = 0; i < employeeCount; i++)
    {
        if (employees[i].id == searchID)
        {
            cout << "\nEmployee Found!\n";
            cout << "ID: " << employees[i].id << endl;
            cout << "Name: " << employees[i].name << endl;
            cout << "Position: " << employees[i].position << endl;
            cout << "Salary: " << employees[i].salary << " EUR" << endl;

            return;
        }
    }

    cout << "\nEmployee not found!\n";
}

void EmployeeManager::updateEmployee()
{
    int searchID;

    cout << "\nEnter Employee ID to update: ";
    cin >> searchID;

    for (int i = 0; i < employeeCount; i++)
    {
        if (employees[i].id == searchID)
        {
            cout << "\nEmployee Found!\n";

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter New Name: ";
            getline(cin, employees[i].name);

            cout << "Enter New Position: ";
            getline(cin, employees[i].position);

            cout << "Enter New Salary: ";
            cin >> employees[i].salary;

            cout << "\nEmployee updated successfully!\n";

            return;
        }
    }

    cout << "\nEmployee not found!\n";
}
void EmployeeManager::deleteEmployee()
{
    int searchID;

    cout << "\nEnter Employee ID to delete: ";
    cin >> searchID;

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
void EmployeeManager::calculateAverageSalary()
{
    if (employeeCount == 0)
    {
        cout << "\nNo employees available to calculate average salary!\n";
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
