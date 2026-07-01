# Mini Git Repository Simulator

## Project Overview
This project is a console-based application that simulates the core functionality of a Git repository. It is designed to be an educational tool demonstrating how version control systems can be modeled using modern C++ and Object-Oriented Programming (OOP) concepts.

The simulator provides a menu-driven interface to initialize a repository, add files to a staging area, commit changes, view history, check status, and search for specific commits.

## OOP Concepts Used
This project clearly demonstrates the four pillars of Object-Oriented Programming:
1. **Encapsulation**: Classes like `GitFile`, `Commit`, and `Repository` keep their member variables private and expose necessary functionality through public methods (getters/setters). This protects the internal state (e.g., you cannot alter a `Commit`'s ID or timestamp after creation).
2. **Inheritance**: The classes `Commit`, `StagingArea`, and `CommitHistory` all inherit from an abstract base class called `RepositoryComponent`. This establishes a logical relationship where these entities represent different structural parts of a repository.
3. **Polymorphism**: The `RepositoryComponent` base class declares a pure virtual function `virtual void display() const = 0;`. Each derived class overrides this method to provide its own specific output format when displaying information. This allows uniform treatment of different repository components.
4. **Abstraction**: The overall design hides complex internal details behind simple class interfaces. For instance, the `Menu` interacts only with high-level `Repository` methods, completely unaware of how files are physically stored or how commit IDs are generated.

## Build Instructions
This project requires a C++ compiler that supports the C++17 standard (or later).

To compile the project from the command line using `g++`, navigate to the `GitSimulator` directory and run:
```bash
g++ *.cpp -std=c++17 -o MiniGit
```

To run the application:
```bash
./MiniGit     # On Linux/macOS
MiniGit.exe   # On Windows
```

You can also open the directory in an IDE like Visual Studio, CLion, or VS Code and build it using their built-in build systems.

## Sample Execution
```text
=== Mini Git Repository Simulator ===
1. Initialize Repository
2. Add File
3. Show Staging Area
4. Commit
5. Commit History
6. Show Repository Status
7. Search Commit
8. Exit
======================================
Enter your choice: 1
Enter repository name: MyAwesomeProject
Initialized empty Git repository: MyAwesomeProject

=== Mini Git Repository Simulator ===
...
Enter your choice: 2
Enter file name: main.cpp
Enter file content: int main() { return 0; }
Added 'main.cpp' to staging area.

=== Mini Git Repository Simulator ===
...
Enter your choice: 4
Enter commit message: Initial commit
[master (root-commit) 8b3a4f21] Initial commit
 1 files changed.
```
