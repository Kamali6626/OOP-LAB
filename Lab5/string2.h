#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String
{
public:
    char* str;

private:
    int length(const char* s);
    void copy(char* dest, const char* source);

public:
    String(const char* s);
    String(const String& obj);
    ~String();

    String& operator=(const String& rhs);
    bool operator<(const String& rhs) const;
};

ostream& operator<<(ostream& out, const String& obj);

#endif