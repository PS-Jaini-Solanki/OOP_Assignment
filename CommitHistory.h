#ifndef COMMIT_HISTORY_H
#define COMMIT_HISTORY_H

#include "RepositoryComponent.h"
#include "Commit.h"
#include <vector>
#include <string>

using namespace std;

class CommitHistory : public RepositoryComponent {
private:
    vector<Commit> commits;

public:
    void addCommit(const Commit& commit);
    const Commit* findCommitById(const string& id) const;
    size_t getCommitCount() const;
    
    string getLatestCommitMessage() const;

    // Polymorphism: override display from RepositoryComponent
    void display() const override;
};

#endif // COMMIT_HISTORY_H
