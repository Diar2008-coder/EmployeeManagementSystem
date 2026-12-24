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
```

`Employee.cpp` is currently empty and is not listed as a source file in the
Visual Studio project. Removing it from the repository would not affect the
build; it is retained here only to describe the checked-in layout accurately.

## Prerequisites

- Windows and Visual Studio with the **Desktop development with C++** workload
- A Visual Studio installation that supports the project's configured solution
  and C++ platform toolset (see [Checking Visual Studio compatibility](#checking-visual-studio-compatibility))

The project is configured for C++20. No third-party libraries are required.

## Build and run in Visual Studio

1. Clone or download this repository.
2. Open `EmployeeManagementSystem.slnx` in Visual Studio.
3. Select the `EmployeeManagementSystem` project and a configuration such as
   `Debug | x64`.
4. Build the solution with **Build > Build Solution** (or `Ctrl+Shift+B`).
5. Run without the debugger using **Debug > Start Without Debugging** (or
   `Ctrl+F5`).
6. Enter a menu number to use an operation; enter `0` to exit.

If Visual Studio reports that the solution format or platform toolset is
unsupported or missing, follow the compatibility check below rather than
silently changing the project settings.

## Checking Visual Studio compatibility

The checked-in project currently declares `VCProjectVersion` `18.0` and
`PlatformToolset` `v145` for its Debug and Release configurations. These are
not the usual Visual Studio 2022 project/toolset settings (`17.x` / `v143`).
Do not assume the project can be built by Visual Studio 2022 just because it
opens or because it built with another Visual Studio installation.

To check the intended machine:

1. In Visual Studio, use **Help > About Microsoft Visual Studio** to confirm
   the installed version.
2. Open `EmployeeManagementSystem.slnx`. Note any solution-format or project
   load/upgrade prompts; do not accept a project upgrade unless the team has
   agreed to keep that change.
3. Right-click the project and select **Properties**. For each configuration
   and platform in **Configuration Manager**, check **Configuration
   Properties > General > Platform Toolset**. The project file currently
   selects `v145`.
4. In Visual Studio Installer, check whether the matching C++ toolset is
   installed. Then perform **Build > Rebuild Solution** and run the program.

If the intended Visual Studio 2022 installation does not offer or support
`v145`, the project is not build-ready in that installation as currently
configured. Retargeting to `v143` would change the compiler/toolset used for
all configurations and could introduce compiler or project-file differences.
Make that change deliberately on a branch, then rebuild and test in the
target Visual Studio version; this README-only change does not retarget it.

## GitHub collaboration workflow

Use the following workflow for real team contributions; do not claim a review
or contribution unless it happened:

1. Update the local `master` branch with `git pull origin master`.
2. Create a focused branch, for example
   `git switch -c feature/input-validation`.
3. Make one coherent change and commit it with a descriptive message, such as
   `Add validation for employee salary`.
4. Push the branch with
   `git push -u origin feature/input-validation`.
5. Open a Pull Request targeting `master`. Describe the change and how it was
   tested.
6. Ask another team member to review the code. Address feedback and push any
   follow-up commits to the same branch.
7. After approval, merge the PR into `master` using the team's agreed merge
   method. Pull the updated `master` before beginning the next change.

Each student should use their own GitHub account for their actual work and
reviews. Keep commits and PR descriptions truthful and specific to the changes
made.
