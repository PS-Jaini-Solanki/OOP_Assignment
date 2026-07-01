#include "StagingArea.h"
#include <iostream>

using namespace std;

void StagingArea::addFile(const GitFile& file) {
    stagedFiles.push_back(file);
}

void StagingArea::clear() {
    stagedFiles.clear();
}

const vector<GitFile>& StagingArea::getFiles() const {
    return stagedFiles;
}

size_t StagingArea::getFileCount() const {
    return stagedFiles.size();
}

void StagingArea::display() const {
    cout << "--- Staging Area ---\n";
    if (stagedFiles.empty()) {
        cout << "No files staged.\n";
    } else {
        for (const auto& file : stagedFiles) {
            cout << "[Staged] " << file.getName() << "\n";
        }
    }
    cout << "--------------------\n";
}
