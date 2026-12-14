
#include "DArray.h"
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
            newCapacity = capacity * 2;
        }
        int* temp = new int[newCapacity];
        for (int i{}; i < size; i++) {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = temp;
        capacity = newCapacity;
    }
    arr[size] = value;
    size++;
}
DArray& DArray::operator=(const DArray& obj) {
    if (this != &obj) {
        delete[] arr;
        size = obj.size;
        capacity = obj.capacity;
        if (capacity == 0) {
            arr = nullptr;
        }
        else {
            arr = new int[capacity];
            for (int i{}; i < size; i++) {
                arr[i] = obj.arr[i];
            }
        }
    }
    return *this;
}
int DArray::getsize()const{
    return size;
}
int DArray::getcapacity()const{
    return capacity;
}
int& DArray:: operator[](int i){
   return arr[i];
}
const int& DArray:: operator[](int i)const{
   return arr[i];
}
bool DArray::operator==(const DArray& rhs)const{
  if(size!=rhs.size&&capacity!=rhs.capacity){
    return false;
  }
  for(int i{};i<size;i++){
    if(arr[i]!=rhs.arr[i]){
        return false;
    }
  }
  return true;
}
ostream& operator<<(ostream& out, const DArray& d) {
    for (int i{}; i < d.size; i++) {
        out<<d.arr[i]<< " ";
    }
    return out;
}
