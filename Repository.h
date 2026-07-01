#ifndef REPOSITORY_H
#define REPOSITORY_H

#include "StagingArea.h"
#include "CommitHistory.h"
#include <string>

using namespace std;

class Repository {
private:
    string repoName;
    StagingArea stagingArea;
    CommitHistory commitHistory;
    bool initialized;
    
    // Helper to generate a unique ID
    string generateCommitId() const;

public:
    Repository();

    void init(const string& name);
    bool isInitialized() const;
    
    void addFile(const string& fileName, const string& fileContent);
    void showStagingArea() const;
    void commit(const string& message);
    void showCommitHistory() const;
    void showStatus() const;
    void searchCommit(const string& commitId) const;
};

#endif // REPOSITORY_H
