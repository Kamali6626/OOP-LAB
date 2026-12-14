
#include "Name2.h"

// Length function without strlen
int Name::length(const char* str) const
{
    int count = 0;

    while (str[count] != '\0')
    {
        count++;
    }

    return count;
}

// Default constructor
Name::Name()
{
    firstName = new char[1];
    firstName[0] = '\0';

    middleInitial = '\0';

    lastName = new char[1];
    lastName[0] = '\0';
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

// Copy constructor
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

// Assignment operator
Name& Name::operator=(const Name& obj)
{
    if (this != &obj)
    {
        delete[] firstName;
        delete[] lastName;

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

    return *this;
}

// Destructor
Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}

// Insertion operator
ostream& operator<<(ostream& out, const Name& obj)
{
    out << obj.firstName << " "
        << obj.middleInitial << ". "
        << obj.lastName;

    return out;
}

// Extraction operator
// istream& operator>>(istream& in, Name& obj)
// {
//     char first[100];
//     char middle;
//     char last[100];

//     in >> first >> middle >> last;

//     if (in)
//     {
//         delete[] obj.firstName;
//         delete[] obj.lastName;

//         obj.firstName = new char[obj.length(first) + 1];

//         int i = 0;
//         while (first[i] != '\0')
//         {
//             obj.firstName[i] = first[i];
//             i++;
//         }
//         obj.firstName[i] = '\0';

//         obj.middleInitial = middle;

//         obj.lastName = new char[obj.length(last) + 1];

//         i = 0;
//         while (last[i] != '\0')
//         {
//             obj.lastName[i] = last[i];
//             i++;
//         }
//         obj.lastName[i] = '\0';
//     }

//     return in;
// }

istream& operator>>(istream& in, Name& obj)
{
    char ch;
    int count = 0;
    char* temp = new char[1];
    temp[0] = '\0';

    // Read first name dynamically
    while (in.get(ch) && ch != ' ' && ch != '\n')
    {
        char* bigger = new char[count + 2];

        for (int i = 0; i < count; i++)
            bigger[i] = temp[i];

        bigger[count] = ch;
        bigger[count + 1] = '\0';

        delete[] temp;
        temp = bigger;
        count++;
    }

    delete[] obj.firstName;
    obj.firstName = temp;

    // Read middle initial
    in >> obj.middleInitial;

    // Read last name dynamically
    count = 0;
    temp = new char[1];
    temp[0] = '\0';

    while (in.get(ch) && ch != ' ' && ch != '\n')
    {
        char* bigger = new char[count + 2];

        for (int i = 0; i < count; i++)
            bigger[i] = temp[i];

        bigger[count] = ch;
        bigger[count + 1] = '\0';

        delete[] temp;
        temp = bigger;
        count++;
    }

    delete[] obj.lastName;
    obj.lastName = temp;

    return in;
}


// Equality operator
bool operator==(const Name& obj1, const Name& obj2)
{
    int i = 0;

    while (obj1.firstName[i] != '\0' &&
           obj2.firstName[i] != '\0')
    {
        if (obj1.firstName[i] != obj2.firstName[i])
            return false;

        i++;
    }

    if (obj1.firstName[i] != obj2.firstName[i])
        return false;

    if (obj1.middleInitial != obj2.middleInitial)
        return false;

    i = 0;

    while (obj1.lastName[i] != '\0' &&
           obj2.lastName[i] != '\0')
    {
        if (obj1.lastName[i] != obj2.lastName[i])
            return false;

        i++;
    }

    return obj1.lastName[i] == obj2.lastName[i];
}
