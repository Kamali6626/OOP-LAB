#include <iostream>
#include "string2.h"

using namespace std;

// Length Function
int String::length(const char* s)
{
    int i = 0;

    while (s[i] != '\0')
    {
        i++;
    }

    return i;
}

// Copy Function
void String::copy(char* dest, const char* source)
{
    int i = 0;

    while (source[i] != '\0')
    {
        dest[i] = source[i];
        i++;
    }

    dest[i] = '\0';
}

// Parameterized Constructor
String::String(const char* s)
{
    str = new char[length(s) + 1];

    copy(str, s);
}

// Copy Constructor
String::String(const String& obj)
{
    str = new char[length(obj.str) + 1];

    copy(str, obj.str);
}

// Destructor
String::~String()
{
    delete[] str;
}

// Getter Function
const char* String::getString() const
{
    return str;
}

// Insertion Operator Overloading
ostream& operator<<(ostream& out, const String& obj)
{
    out << obj.getString();

    return out;
}