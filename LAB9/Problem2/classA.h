#ifndef CLASSA_H
#define CLASSA_H
#include<iostream>
using namespace std; 
class A{
char *cptr;
   protected:
     void print();
public:
  A( const char *);
  ~A();
};
#endif