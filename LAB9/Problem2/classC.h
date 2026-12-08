#ifndef CLASSC_H
#define CLASSC_H
#include "classA.h"
#include "classB.h"
class C: public A,public B{
    char* cptr;
    public:
    void print() ;
     C(const char*,const char*,const char*);
     ~C();
};
#endif