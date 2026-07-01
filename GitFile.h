#ifndef GIT_FILE_H
#define GIT_FILE_H

#include <string>

using namespace std;

// Represents a file in our Git simulator
class GitFile {
private:
    string name;
    string content;

public:
    // Constructor
    GitFile(const string& fileName, const string& fileContent);

    // Getters
    string getName() const;
    string getContent() const;

    // Setters
    void setName(const string& newName);
    void setContent(const string& newContent);
};

#endif // GIT_FILE_H
