#ifndef STAGING_AREA_H
#define STAGING_AREA_H

#include "RepositoryComponent.h"
#include "GitFile.h"
#include <vector>

using namespace std;

class StagingArea : public RepositoryComponent {
private:
    vector<GitFile> stagedFiles;

public:
    // Methods to manage files
    void addFile(const GitFile& file);
    void clear();
    const vector<GitFile>& getFiles() const;
    size_t getFileCount() const;

    // Polymorphism: override display from RepositoryComponent
    void display() const override;
};

#endif // STAGING_AREA_H
