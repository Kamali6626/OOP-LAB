#ifndef CLASSC_H
#define CLASSC_H
#include "classA.h"
#include "classB.h"
class C: public A,public B{
    double CDouble{};
    public:
    void print() ;
     C(int,char,double);
};
#endif