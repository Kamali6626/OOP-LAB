#ifndef DARRAY_H
#define DARRAY_H
#include <iostream>
using namespace std;
class DArray {
private:
    int* arr{};
    int size{};
    int capacity{};
public:
    DArray();
    ~DArray();
    int getsize() const;
    int getcapacity() const;
    void push_back(int value);
    int& operator[](int);
     bool operator==(const DArray&)const;
    const int& operator[](int)const;
    DArray& operator=(const DArray& obj);
    friend ostream& operator<<(ostream& out, const DArray& d);
};
#endif
