# Testing notes

## Results

The source tree merged by PR #4 was built with MSBuild using the installed Visual Studio 2026 toolset, explicitly overriding the project toolset to `v145`. Both Debug x64 and Release x64 builds succeeded. Debug functional checks covered the following scenarios.

| Check | Result |
| --- | --- |
| Empty display and average | Passed |
| Add, display, search, update, delete and average | Passed |
| Invalid menu, ID and salary input | Passed |
| Duplicate employee ID | Passed |
| Input ending during an update | Passed |
| Capacity limit of 100 records | Passed |
| Exit with 0 | Passed |

The checked-in project targets `v143` for Visual Studio 2022. A build using the actual v143 toolset and a Visual Studio 2022 IDE run remain unverified. The local machine used for the checks did not have v143 installed.

## Manual demonstration

1. Start the program with Ctrl+F5. Choose 2 and 6 before adding records.
2. Add employee 101 with name Arta, position Developer and salary 500.
3. Add employee 102 with name Besa, position Engineer and salary 700.
4. Search for 101 and then for 999. The second search should report that the employee was not found.
5. Update 101 to salary 600. Calculate the average. Expect 650 EUR.
6. Delete 101 and display the list. Only 102 should remain.
7. Try a duplicate ID, a negative salary and an invalid menu entry. Finish with 0.

The program keeps records only while it is running.
