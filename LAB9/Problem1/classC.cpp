#include "classC.h"
#include "classA.h"
#include "classB.h"

#include<iostream>
using namespace std; 

C::C(int a,char b,double d): A(a),B(b) ,CDouble{d} {}

void C::print() {
     A::print();
      cout<<"CDouble = "<<CDouble<<endl;
      B::print();
    }
