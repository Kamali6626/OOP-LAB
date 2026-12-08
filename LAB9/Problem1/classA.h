#ifndef CLASSA_H
#define CLASSA_H
#include<iostream>
using namespace std; 
class A{
int ANum{};
   protected:
     void print(){
        cout << "ANum  = "<< ANum << endl;
     } ;
public:
  A(int);
};
#endif