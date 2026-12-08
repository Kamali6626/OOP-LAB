#include "classB.h"
#include<iostream>
using namespace std; 
B::B(const char *str) {
    int len{};
    while(str[len] != '\0'){
        len++;
    }
    cptr =new char [len +1];
    for(int i{};i<=len;i++){
        cptr[i]=str[i];
    }
} 
void B::print(){
    cout<<"cptr = "<<cptr<<endl;
}
B::~B(){
    delete[] cptr;
}
