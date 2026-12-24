# Program flowcharts

These diagrams summarize the control flow in the C++ source. The input helpers `readPositiveId` and `readSalary` prompt again for invalid values and return false when input ends. A function returns early if a required read fails.

## 1. System overview

~~~mermaid
flowchart TD
    A([Start]) --> B[Create EmployeeManager]
    B --> C[Display menu and read choice]
    C --> D{Input ended?}
    D -->|Yes| Z([End])
    D -->|No| E{Valid integer?}
    E -->|No| F[Show invalid input message]
    F --> C
    E -->|Yes| G{Switch choice}
    G -->|1–6| H[Call corresponding function]
    G -->|Other| I[Show invalid option]
    G -->|0| Z
    H --> C
    I --> C
~~~

## 2. Add employee

~~~mermaid
flowchart TD
    A([Start]) --> B{Employee count at least 100?}
    B -->|Yes| C[Show list full]
    C --> Z([Return])
    B -->|No| D[Read positive ID]
    D --> E{Read succeeded?}
    E -->|No| Z
    E -->|Yes| F{ID already exists?}
    F -->|Yes| G[Show duplicate ID message]
    G --> D
    F -->|No| H[Read name and position]
    H --> I{Both read successfully?}
    I -->|No| Z
    I -->|Yes| J[Read valid salary]
    J --> K{Read succeeded?}
    K -->|No| Z
    K -->|Yes| L[Store employee and increment count]
    L --> M[Show success]
    M --> Z
~~~

## 3. Display employees

~~~mermaid
flowchart TD
    A([Start]) --> B{Count equals zero?}
    B -->|Yes| C[Show no employees]
    C --> Z([Return])
    B -->|No| D[Set i to 0]
    D --> E{i less than count?}
    E -->|Yes| F[Display employee at i]
    F --> G[Increment i]
    G --> E
    E -->|No| Z
~~~

## 4. Search employee

~~~mermaid
flowchart TD
    A([Start]) --> B[Read positive search ID]
    B --> C{Read succeeded?}
    C -->|No| Z([Return])
    C -->|Yes| D[Set i to 0]
    D --> E{i less than count?}
    E -->|No| F[Show employee not found]
    F --> Z
    E -->|Yes| G{Employee ID matches?}
    G -->|Yes| H[Display employee]
    H --> Z
    G -->|No| I[Increment i]
    I --> E
~~~

## 5. Update employee

~~~mermaid
flowchart TD
    A([Start]) --> B[Read positive search ID]
    B --> C{Read succeeded?}
    C -->|No| Z([Return])
    C -->|Yes| D[Search active records by ID]
    D --> E{Employee found?}
    E -->|No| F[Show employee not found]
    F --> Z
    E -->|Yes| G[Read new name and position]
    G --> H{Read succeeded?}
    H -->|No| Z
    H -->|Yes| I[Read new salary into temporary variable]
    I --> J{Read succeeded?}
    J -->|No| Z
    J -->|Yes| K[Assign all new values]
    K --> L[Show update successful]
    L --> Z
~~~

## 6. Delete employee

~~~mermaid
flowchart TD
    A([Start]) --> B[Read positive search ID]
    B --> C{Read succeeded?}
    C -->|No| Z([Return])
    C -->|Yes| D[Search active records by ID]
    D --> E{Employee found?}
    E -->|No| F[Show employee not found]
    F --> Z
    E -->|Yes| G[Set j to found index]
    G --> H{j less than count minus 1?}
    H -->|Yes| I[Copy next record to j and increment j]
    I --> H
    H -->|No| J[Decrement count]
    J --> K[Show deletion successful]
    K --> Z
~~~

## 7. Calculate average salary

~~~mermaid
flowchart TD
    A([Start]) --> B{Employee count equals zero?}
    B -->|Yes| C[Show no employees available]
    C --> Z([Return])
    B -->|No| D[Set totalSalary to 0 and i to 0]
    D --> E{Loop condition: i less than employeeCount?}
    E -->|Yes| F[Add employees i salary to totalSalary]
    F --> G[Increment i]
    G --> E
    E -->|No| H[averageSalary = totalSalary / employeeCount]
    H --> I[Display average salary]
    I --> Z
~~~
