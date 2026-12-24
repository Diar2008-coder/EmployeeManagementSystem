#include <iostream>
#include <sstream>
#include <string>
#include "EmployeeManager.h"

using namespace std;

int main()
{
    EmployeeManager manager;
    int choice = -1;

    do
    {
        cout << "\n====================================\n";
        cout << "       EMPLOYEE MANAGEMENT SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Search Employee\n";
        cout << "4. Update Employee\n";
        cout << "5. Delete Employee\n";
        cout << "6. Calculate Average Salary\n";
        cout << "0. Exit\n";
        cout << "====================================\n";

        cout << "Choose an option: ";
        string input;
        if (!getline(cin >> ws, input))
        {
            cout << "\nInput ended. Exiting program.\n";
            break;
        }

        istringstream parsedInput(input);
        if (!(parsedInput >> choice) || !(parsedInput >> ws).eof())
        {
            choice = -1;
            cout << "\nInvalid input! Enter a menu number.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            manager.addEmployee();
            break;

        case 2:
            manager.displayEmployees();
            break;

        case 3:
            manager.searchEmployee();
            break;

        case 4:
            manager.updateEmployee();
            break;

        case 5:
            manager.deleteEmployee();
            break;

        case 6:
            manager.calculateAverageSalary();
            break;

        case 0:
            cout << "\nExiting program. Goodbye!\n";
            break;

        default:
            cout << "\nInvalid option! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
