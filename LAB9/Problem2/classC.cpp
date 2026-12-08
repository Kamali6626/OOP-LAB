#include "classC.h"
#include "classA.h"
#include "classB.h"
#include<iostream>
using namespace std; 
C::C(const char*a,const char* b,const char* c): A(a),B(b)  {
  int len{};
    while(c[len] != '\0'){
        len++;
    }
    cptr =new char [len +1];
    for(int i{};i<=len;i++){
        cptr[i]=c[i];
    }
}
void C::print() {
     A::print();
     B::print();
     cout<<"cptr = "<<cptr<<endl;
    }
C::~C(){
    delete[] cptr;
}