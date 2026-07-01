# Debugging Report

## Project Name
Mini Git Repository Simulator

---

## Bug Description
An intentional runtime bug was introduced in the commit workflow. After a successful commit, the staging area is no longer cleared, so files remain marked as staged even though they were already committed.

---

## Expected Result
After committing staged files:
- the staging area should become empty
- the repository status should show 0 staged files
- the next commit should start from a clean staging state

---

## Actual Result
After committing files:
- the staged files still appear in the staging area
- the repository status incorrectly shows that files are still staged
- the program behaves as if the commit did not clear pending changes

---

## Root Cause
The bug was introduced by removing the call to `stagingArea.clear()` inside `Repository::commit()`.

This means the commit is still recorded successfully, but the repository state is not updated correctly after the commit operation.

---

## Debugging Steps
Use the Visual Studio Debugger to inspect the commit flow.

### 1. Place breakpoints
Set a breakpoint inside `Repository::commit()`:
- at the start of the method
- just before the commit is added to history
- immediately after the commit logic

### 2. Inspect these variables
While debugging, watch:
- `message`
- `stagingArea.getFileCount()`
- `newCommit.getFiles().size()`
- the contents of the `stagingArea` object

### 3. What values indicate the bug
The bug becomes visible when:
- the staging area contains 1 file before commit
- the commit succeeds
- the staging area still shows 1 file after commit instead of 0

### 4. How stepping through the code reveals the issue
Step over the code in `Repository::commit()` and observe that:
- the commit is created successfully
- the commit is added to history
- the staging area is not cleared

This shows that the commit operation completes, but the repository state is not reset properly.

---

## Screenshots Needed
Instead of images, capture the following screenshots:

- Screenshot 1: Program before commit
- Screenshot 2: Breakpoint inside `Repository::commit()`
- Screenshot 3: Watch Window showing `stagingArea.getFileCount()` before commit
- Screenshot 4: Watch Window showing `stagingArea.getFileCount()` after commit
- Screenshot 5: Incorrect program output showing staged files still present
- Screenshot 6: Corrected program output after the fix

---

## Final Fix
The corrected code is:

```cpp
string newId = generateCommitId();
Commit newCommit(newId, message, stagingArea.getFiles());
commitHistory.addCommit(newCommit);
stagingArea.clear();

cout << "[master (root-commit) " << newId << "] " << message << "\n";
cout << " " << newCommit.getFiles().size() << " files changed.\n";
```

### Why the fix works
The fix restores the intended repository behavior. After a commit, the staging area should be cleared so the repository reflects that the pending changes have been saved. This makes the project state consistent and ensures that later status checks and subsequent commits behave correctly.

---

## File and Line Where the Bug Was Introduced
The intentional bug was introduced in:
- [GitSimulator/Repository.cpp](GitSimulator/Repository.cpp)

The modified line is in the commit method, near:
- [GitSimulator/Repository.cpp](GitSimulator/Repository.cpp#L65)

### What changed
The original code contained:

```cpp
stagingArea.clear();
```

The buggy version replaced it with:

```cpp
// stagingArea.clear();
```

This change is intentionally small, realistic, and easy to debug with the Visual Studio Debugger.
