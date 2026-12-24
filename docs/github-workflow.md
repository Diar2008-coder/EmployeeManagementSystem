# GitHub collaboration guide

## Project history

- [PR #2](https://github.com/Diar2008-coder/EmployeeManagementSystem/pull/2) merged the main menu work.
- [PR #4](https://github.com/Diar2008-coder/EmployeeManagementSystem/pull/4) merged input validation, documentation and the Visual Studio 2022 configuration.

The merged pull requests provide a record of the changes. A formal teammate review was not recorded on these PRs at the time of this documentation.

## Workflow for a new change

From the repository directory, check for local changes first.

~~~bash
git status
git switch master
git pull --ff-only origin master
git switch -c feature/describe-change
~~~

Make and test a focused change. Replace the example branch name and file path with the ones for your work.

~~~bash
git add path/to/changed-file
git commit -m "Describe the change"
git push -u origin feature/describe-change
~~~

Open a pull request on GitHub targeting `master`. Describe the change and the tests performed. Ask a teammate to inspect **Files changed** and submit their own review. Address any feedback on the same branch and push the follow-up commit. Merge after approval, then pull the updated `master` locally.

## Review checklist

- Check that the changed behavior matches the requirements.
- Build and run the relevant test cases.
- Check the documentation for accuracy.
- Leave specific feedback and record the actual review decision using the reviewer's own account.
