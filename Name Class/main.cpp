
#include <iostream>
#include "Name.h"
using namespace std;

void print(Name _name)
{
    cout << "Inside doSomething " << _name << endl;
}

int main()
{
    Name name1("Object", 'O', "Programming");

    cout << name1 << endl;

    print(name1);

    cout << name1 << endl;

    return 0;
}

