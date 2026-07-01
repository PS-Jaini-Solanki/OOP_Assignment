#include "Commit.h"
#include <iostream>
#include <ctime>
#include <iomanip>
#include <sstream>

using namespace std;

// Helper to get current time as string
string getCurrentTime() {
    auto t = time(nullptr);
    auto tm = *localtime(&t);
    ostringstream oss;
    oss << put_time(&tm, "%Y-%m-%d %H:%M:%S");
    return oss.str();
}

Commit::Commit(const string& commitId, const string& msg, const vector<GitFile>& commitFiles)
    : id(commitId), message(msg), files(commitFiles) {
    timestamp = getCurrentTime();
}

string Commit::getId() const { return id; }
string Commit::getMessage() const { return message; }
string Commit::getTimestamp() const { return timestamp; }
const vector<GitFile>& Commit::getFiles() const { return files; }

void Commit::display() const {
    cout << "Commit ID: " << id << "\n"
         << "Message:   " << message << "\n"
         << "Date:      " << timestamp << "\n"
         << "Files:     " << files.size() << "\n";
    for (const auto& file : files) {
        cout << "  - " << file.getName() << "\n";
    }
}
