# Employee Management System

A C++20 console application for managing employee records. Built for **Veglat Bazë Softuerike** at the University of Prishtina, FIEK.

## Project at a glance

The program stores up to 100 employees in a fixed-size array. Each record contains an ID, name, position and salary in EUR. Records exist in memory for the current session.

| Menu | Operation | Behavior |
| --- | --- | --- |
| 1 | Add employee | Checks capacity and requires a positive, unique ID |
| 2 | Display employees | Lists the active records |
| 3 | Search employee | Finds a record by ID |
| 4 | Update employee | Updates name, position and salary |
| 5 | Delete employee | Removes a record and shifts remaining records |
| 6 | Calculate average salary | Calculates the mean of active salaries |
| 0 | Exit | Ends the session |

## Build and run

1. Install Visual Studio 2022 **17.13 or later** with **Desktop development with C++**, MSVC **v143** and a Windows SDK.
2. Open `EmployeeManagementSystem.slnx` using **File > Open > Project/Solution**.
3. Select **Debug | x64** and choose **Build > Rebuild Solution**.
4. Press **Ctrl+F5** to run. Enter a menu number and follow the prompts.

The project targets C++20 and requires no third-party libraries. See the [testing notes](docs/testing.md) for the verification performed and the remaining Visual Studio 2022 check.

## Project structure

~~~text
EmployeeManagementSystem.slnx
EmployeeManagementSystem/
  Employee.h                      Employee record
  Employee.cpp                    Empty placeholder, excluded from the build
  EmployeeManager.h               Array, count and function declarations
  EmployeeManager.cpp             Operations and input validation
  EmployeeManagementSystem.cpp   Entry point and menu
  EmployeeManagementSystem.vcxproj
  EmployeeManagementSystem.vcxproj.filters
docs/
  flowcharts.md                   Seven program flowcharts
  testing.md                      Test results and manual checklist
~~~

## Documentation

- [System and function flowcharts](docs/flowcharts.md)
- [Testing notes and manual checklist](docs/testing.md)
- [GitHub collaboration guide](docs/github-workflow.md)

## GitHub collaboration

The project history includes [PR #2](https://github.com/Diar2008-coder/EmployeeManagementSystem/pull/2) and [PR #4](https://github.com/Diar2008-coder/EmployeeManagementSystem/pull/4), both merged into `master`.

For future changes, update your local copy, create a focused branch, commit with a descriptive message and push it. Open a pull request, ask a teammate to review the change, address feedback and merge after approval. Each teammate should use their own account for their actual contributions and reviews.

## Course

- University of Prishtina, Faculty of Electrical and Computer Engineering (FIEK)
- Course: Veglat Bazë Softuerike
- Professor: Prof. Ass. Dr. Besmir Sejdiu
