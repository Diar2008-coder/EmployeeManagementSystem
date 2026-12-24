# Employee Management System

A console-based employee management application written in C++ for the Basic
Software Tools (Veglat Bazë Softuerike) course at the University of Prishtina,
FIEK. Employee records are kept in memory while the program is running.

## Features

- Add an employee with an ID, name, position, and salary
- Display all employees
- Search for an employee by ID
- Update an employee's name, position, and salary
- Delete an employee by ID
- Calculate the average salary of the employees currently in memory
- Navigate the operations through a menu; choose `0` to exit
- Require positive, unique employee IDs and finite, non-negative salaries

## Project structure

```text
EmployeeManagementSystem/
  Employee.h                          Employee data structure
  Employee.cpp                        Empty and not included in the project
  EmployeeManager.h                   EmployeeManager declarations and storage
  EmployeeManager.cpp                 Employee operations and input handling
  EmployeeManagementSystem.cpp        Program entry point and menu
  EmployeeManagementSystem.vcxproj    Visual Studio C++ project
  EmployeeManagementSystem.vcxproj.filters
EmployeeManagementSystem.slnx         Visual Studio solution
