
#include "DArray1.h"
DArray::DArray() {
    arr = nullptr;
    size = 0;
    capacity = 0;
}

DArray::~DArray() {
    delete[] arr;
}
void DArray::push_back(int value) {

    if (size == capacity) {
        int newCapacity;
        if (capacity == 0) {
            newCapacity = 1;
        }
        else {
            newCapacity =capacity * 2;
        }
        int* temp = new int[newCapacity];
        for (int i = 0; i <size; i++) {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = temp;
        capacity = newCapacity;
    }
    arr[size] = value;
    size++;
}
int DArray::size() const {
    return size;
}
int DArray::capacity() const {
    return capacity;
}
int& DArray::operator[](int index) {
    return arr[index];
}
DArray& DArray::operator=(const DArray& other) {
    if (this != &other) {
        delete[] arr;
        size = other.size;
        capacity = other.capacity;
        if (capacity == 0) {
            arr = nullptr;
        }
        else {
            arr = new int[capacity];

            for (int i = 0; i <size; i++) {
                arr[i] = other.arr[i];
            }
        }
    }
    return *this;
}
ostream& operator<<(ostream& out, const DArray& d) {
    for (int i = 0; i < d.size; i++) {
        out << d.arr[i] << " ";
    }
    return out;
}
