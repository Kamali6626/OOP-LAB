#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String
{
private:
    char* str;

    int length(const char* s);
    void copy(char* dest, const char* source);

public:
    String(const char* s);
    String(const String& obj);
    ~String();

    const char* getString() const;
};

ostream& operator<<(ostream& out, const String& obj);

#endif