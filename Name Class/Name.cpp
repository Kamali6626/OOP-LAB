
#include "Name.h"

// Length function (without strlen)
int Name::length(const char* str) const
{
    int count = 0;

    while (str[count] != '\0')
    {
        count++;
    }

    return count;
}

// Parameterized constructor
Name::Name(const char* first, char middle, const char* last)
{
    firstName = new char[length(first) + 1];

    int i = 0;
    while (first[i] != '\0')
    {
        firstName[i] = first[i];
        i++;
    }
    firstName[i] = '\0';

    middleInitial = middle;

    lastName = new char[length(last) + 1];

    i = 0;
    while (last[i] != '\0')
    {
        lastName[i] = last[i];
        i++;
    }
    lastName[i] = '\0';
}

// Copy constructor (deep copy)
Name::Name(const Name& obj)
{
    firstName = new char[length(obj.firstName) + 1];

    int i = 0;
    while (obj.firstName[i] != '\0')
    {
        firstName[i] = obj.firstName[i];
        i++;
    }
    firstName[i] = '\0';

    middleInitial = obj.middleInitial;

    lastName = new char[length(obj.lastName) + 1];

    i = 0;
    while (obj.lastName[i] != '\0')
    {
        lastName[i] = obj.lastName[i];
        i++;
    }
    lastName[i] = '\0';
}

// Destructor
Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}

// Insertion operator overloading
ostream& operator<<(ostream& out, const Name& obj)
{
    out << obj.firstName << " "
        << obj.middleInitial << ". "
        << obj.lastName;

    return out;
}
