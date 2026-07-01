#ifndef MENU_H
#define MENU_H

#include "Repository.h"

using namespace std;

class Menu {
private:
    Repository repo;
    
    void printOptions() const;
    void handleInitialize();
    void handleAddFile();
    void handleShowStaging();
    void handleCommit();
    void handleCommitHistory();
    void handleShowStatus();
    void handleSearchCommit();

public:
    void run();
};

#endif // MENU_H
