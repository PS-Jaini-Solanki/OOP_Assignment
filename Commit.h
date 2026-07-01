#ifndef COMMIT_H
#define COMMIT_H

#include "RepositoryComponent.h"
#include "GitFile.h"
#include <vector>
#include <string>

using namespace std;

class Commit : public RepositoryComponent {
private:
    string id;
    string message;
    string timestamp;
    vector<GitFile> files;

public:
    // Constructor
    Commit(const string& commitId, const string& msg, const vector<GitFile>& commitFiles);

    // Getters
    string getId() const;
    string getMessage() const;
    string getTimestamp() const;
    const vector<GitFile>& getFiles() const;

    // Polymorphism: override display from RepositoryComponent
    void display() const override;
};

#endif // COMMIT_H
