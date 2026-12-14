
#ifndef DARRAY_H
#define DARRAY_H

#include <iostream>
using namespace std;

class DArray {

private:
    int* arr;
    int size;
    int capacity;
public:
    DArray();
    ~DArray();
    void push_back(int value);
    int size() const;
    int capacity() const;
    int& operator[](int index);
    DArray& operator=(const DArray& other);
    friend ostream& operator<<(ostream& out, const DArray& d);
};

#endif
