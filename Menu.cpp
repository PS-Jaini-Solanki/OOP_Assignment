#include "Menu.h"
#include <iostream>
#include <string>

using namespace std;

void Menu::printOptions() const {
    cout << "\n=== Mini Git Repository Simulator ===\n";
    cout << "1. Initialize Repository\n";
    cout << "2. Add File\n";
    cout << "3. Show Staging Area\n";
    cout << "4. Commit\n";
    cout << "5. Commit History\n";
    cout << "6. Show Repository Status\n";
    cout << "7. Search Commit\n";
    cout << "8. Exit\n";
    cout << "======================================\n";
    cout << "Enter your choice: ";
}

void Menu::handleInitialize() {
    string name;
    cout << "Enter repository name: ";
    getline(cin, name);
    repo.init(name);
}

void Menu::handleAddFile() {
    string name, content;
    cout << "Enter file name: ";
    getline(cin, name);
    cout << "Enter file content: ";
    getline(cin, content);
    repo.addFile(name, content);
}

void Menu::handleShowStaging() {
    repo.showStagingArea();
}

void Menu::handleCommit() {
    string message;
    cout << "Enter commit message: ";
    getline(cin, message);
    repo.commit(message);
}

void Menu::handleCommitHistory() {
    repo.showCommitHistory();
}

void Menu::handleShowStatus() {
    repo.showStatus();
}

void Menu::handleSearchCommit() {
    string id;
    cout << "Enter commit ID to search: ";
    getline(cin, id);
    repo.searchCommit(id);
}

void Menu::run() {
    int choice = 0;
    string input;
    
    while (choice != 8) {
        printOptions();
        getline(cin, input);
        
        try {
            choice = stoi(input);
        } catch (...) {
            choice = 0; // Invalid input
        }

        switch (choice) {
            case 1: handleInitialize(); break;
            case 2: handleAddFile(); break;
            case 3: handleShowStaging(); break;
            case 4: handleCommit(); break;
            case 5: handleCommitHistory(); break;
            case 6: handleShowStatus(); break;
            case 7: handleSearchCommit(); break;
            case 8: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice. Please try again.\n";
        }
    }
}
