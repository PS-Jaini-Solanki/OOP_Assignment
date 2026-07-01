#include "Repository.h"
#include "Commit.h"
#include <iostream>
#include <random>
#include <sstream>

using namespace std;

Repository::Repository() : initialized(false) {}

string Repository::generateCommitId() const {
    // Generate a simple random hex string for commit ID
    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<unsigned int> dis(0x10000000, 0xFFFFFFFF);
    
    stringstream ss;
    ss << hex << dis(gen);
    return ss.str();
}

void Repository::init(const string& name) {
    repoName = name;
    initialized = true;
    stagingArea.clear(); // Reset in case of re-init (though unusual)
    cout << "Initialized empty Git repository: " << repoName << "\n";
}

bool Repository::isInitialized() const {
    return initialized;
}

void Repository::addFile(const string& fileName, const string& fileContent) {
    if (!initialized) {
        cout << "Fatal: not a git repository. Please initialize first.\n";
        return;
    }
    GitFile newFile(fileName, fileContent);
    stagingArea.addFile(newFile);
    cout << "Added '" << fileName << "' to staging area.\n";
}

void Repository::showStagingArea() const {
    if (!initialized) {
        cout << "Fatal: not a git repository. Please initialize first.\n";
        return;
    }
    // Polymorphism: using overridden display
    stagingArea.display();
}

void Repository::commit(const string& message) {
    if (!initialized) {
        cout << "Fatal: not a git repository. Please initialize first.\n";
        return;
    }
    if (stagingArea.getFileCount() == 0) {
        cout << "Nothing to commit (staging area is empty).\n";
        return;
    }
    
    string newId = generateCommitId();
    Commit newCommit(newId, message, stagingArea.getFiles());
    commitHistory.addCommit(newCommit);
    // stagingArea.clear();
    
    cout << "[master (root-commit) " << newId << "] " << message << "\n";
    cout << " " << newCommit.getFiles().size() << " files changed.\n";
}

void Repository::showCommitHistory() const {
    if (!initialized) {
        cout << "Fatal: not a git repository. Please initialize first.\n";
        return;
    }
    // Polymorphism: using overridden display
    commitHistory.display();
}

void Repository::showStatus() const {
    if (!initialized) {
        cout << "Fatal: not a git repository. Please initialize first.\n";
        return;
    }
    cout << "--- Repository Status ---\n";
    cout << "Number of commits:     " << commitHistory.getCommitCount() << "\n";
    cout << "Number of staged files:" << stagingArea.getFileCount() << "\n";
    cout << "Latest commit message: " << commitHistory.getLatestCommitMessage() << "\n";
    cout << "-------------------------\n";
}

void Repository::searchCommit(const string& commitId) const {
    if (!initialized) {
        cout << "Fatal: not a git repository. Please initialize first.\n";
        return;
    }
    const Commit* found = commitHistory.findCommitById(commitId);
    if (found != nullptr) {
        cout << "Commit found:\n";
        found->display(); // Polymorphism
    } else {
        cout << "Commit with ID '" << commitId << "' not found.\n";
    }
}
