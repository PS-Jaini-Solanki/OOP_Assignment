#include "CommitHistory.h"
#include <iostream>

using namespace std;

void CommitHistory::addCommit(const Commit& commit) {
    commits.push_back(commit);
}

const Commit* CommitHistory::findCommitById(const string& id) const {
    for (const auto& commit : commits) {
        if (commit.getId() == id) {
            return &commit;
        }
    }
    return nullptr;
}

size_t CommitHistory::getCommitCount() const {
    return commits.size();
}

string CommitHistory::getLatestCommitMessage() const {
    if (commits.empty()) {
        return "No commits yet.";
    }
    return commits.back().getMessage();
}

void CommitHistory::display() const {
    cout << "--- Commit History ---\n";
    if (commits.empty()) {
        cout << "History is empty.\n";
    } else {
        // Iterate backwards to show newest first
        for (auto it = commits.rbegin(); it != commits.rend(); ++it) {
            it->display();
            cout << "----------------------\n";
        }
    }
}
