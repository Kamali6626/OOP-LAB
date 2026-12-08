#include"classA.h"
#include<iostream>
using namespace std; 
A::A(const char *str) {
    int len{};
    while(str[len] != '\0'){
        len++;
    }
    cptr =new char [len +1];
    for(int i{};i<=len;i++){
        cptr[i]=str[i];
    }
} 
void A::print(){
    cout<<"cptr = "<<cptr<<endl;
}
A::~A(){
    delete[] cptr;
}

