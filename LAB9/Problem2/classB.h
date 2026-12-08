#ifndef CLASSB_H
#define CLASSB_H

#include<iostream>
using namespace std; 

class B {
    char* cptr;
   protected:
     void print();
public:
B(const char*);
~B();
};
#endif