
#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName;
    char middleInitial;
    char* lastName;

    int length(const char* str) const;

public:
    Name();  // Default constructor

    Name(const char* first, char middle, const char* last);

    Name(const Name& obj);  // Copy constructor

    Name& operator=(const Name& obj);  // Assignment operator

    ~Name();  // Destructor

    friend ostream& operator<<(ostream& out, const Name& obj);
};

#endif
