#ifndef REPOSITORY_COMPONENT_H
#define REPOSITORY_COMPONENT_H

#include <iostream>

using namespace std;

// Base class demonstrating Inheritance and Polymorphism
class RepositoryComponent {
public:
    virtual ~RepositoryComponent() = default;

    // Pure virtual function making this an abstract class
    virtual void display() const = 0;
};

#endif // REPOSITORY_COMPONENT_H
