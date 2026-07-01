#include "GitFile.h"

using namespace std;

// Constructor implementation
GitFile::GitFile(const string& fileName, const string& fileContent) 
    : name(fileName), content(fileContent) {
}

// Getters
string GitFile::getName() const {
    return name;
}

string GitFile::getContent() const {
    return content;
}

// Setters
void GitFile::setName(const string& newName) {
    name = newName;
}

void GitFile::setContent(const string& newContent) {
    content = newContent;
}
