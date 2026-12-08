#ifndef CLASSB_H
#define CLASSB_H

#include<iostream>
using namespace std; 

class B {
    char BChar{};
   protected:
     void print(){ 
        cout << "BChar  =  "<< BChar << endl;
    } ;
public:
B(char);

};
#endif