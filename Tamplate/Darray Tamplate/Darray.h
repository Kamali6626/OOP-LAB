// #ifndef DARRAY_H
// #define DARRAY_H
// #include <iostream>
// using namespace std;
// template <class T>
// class DArray {
// private:
//     T* arr{};
//     int size{};
//     int capacity{};
// public:
//     DArray();
//     ~DArray();
//     int getsize() const;
//     int getcapacity() const;
//     void push_back(T value);
//     T& operator[](int);
//      bool operator==(const DArray<T>&)const;
//     const T& operator[](int)const;
//     DArray<T>& operator=(const DArray<T>& obj);
     
// };
// template<class T>
// ostream& operator<<(ostream& out, const DArray<T>& d);
// #include "Darray.h"
// template <class T>
// DArray::DArray() {
//     arr = nullptr;
//     size = 0;
//     capacity = 0;
// }
// DArray::~DArray() {
//     delete[] arr;
// }
// template <class T>
// void DArray::push_back(T value) {
//     if (size == capacity) {
//         int newCapacity;
//         if (capacity == 0) {
//             newCapacity = 1;
//         }
//         else {
//             newCapacity = capacity * 2;
//         }
//         T* temp = new T[newCapacity];
//         for (int i{}; i < size; i++) {
//             temp[i] = arr[i];
//         }
//         delete[] arr;
//         arr = temp;
//         capacity = newCapacity;
//     }
//     arr[size] = value;
//     size++;
// }
// template <class T>
// DArray<T>& DArray<T>::operator=(const DArray<T>& obj) {
//     if (this != &obj) {
//         delete[] arr;
//         size = obj.size;
//         capacity = obj.capacity;
//         if (capacity == 0) {
//             arr = nullptr;
//         }
//         else {
//             arr = new T[capacity];
//             for (int i{}; i < size; i++) {
//                 arr[i] = obj.arr[i];
//             }
//         }
//     }
//     return *this;
// }
// template <class T>
// int DArray<T>::getsize()const{
//     return size;
// }
// int DArray<T>::getcapacity()const{
//     return capacity;
// }
// template <class T>
// T& DArray<T>:: operator[](int i){
//    return arr[i];
// }
// template <class T>
// const T& DArray<T>:: operator[](int i)const{
//    return arr[i];
// }
// template <class T>
// bool DArray<T>::operator==(const DArray<T>& rhs)const{
//   if(size!=rhs.size&&capacity!=rhs.capacity){
//     return false;
//   }
//   for(int i{};i<size;i++){
//     if(arr[i]!=rhs.arr[i]){
//         return false;
//     }
//   }
//   return true;
// }
// template <class T>
// ostream& operator<<(ostream& out, const DArray<T>& d) {
//     for (int i{}; i < d.size; i++) {
//         out<<d.arr[i]<< " ";
//     }
//     return out;
// }

#ifndef Darray_H
#define Darray_H
#include <iostream>
using namespace std;
template <typename T>
class Darray{
    T* iptr{};
    int size{};
    int capacity{};
    public:
    Darray();
    Darray(const Darray<T>&);
    void push_back(T);
    Darray& operator=(const Darray<T>&);
    bool operator==(const Darray<T>&)const;
    int getsize()const;
    int getcapacity()const;
     int& operator[](int);
    const int& operator[](int)const;
    ~Darray();
};
template <typename T>
ostream& operator <<(ostream& ,  const Darray<T>&);
template <typename T>
Darray<T>::Darray(){
   iptr = new int[1];
   size = 0;
   capacity = 1;

}
template <typename T>
Darray<T>::Darray(const Darray<T>& rhs){
     iptr = new int[rhs.size];
     for(int i{};i<rhs.size;++i){
        iptr[i] = rhs.iptr[i];
     }
     size = rhs.size;
     capacity = rhs.capacity;
}
template <typename T>
void Darray<T>:: push_back(T val){
   if(capacity>size){
    iptr[size] = val;
    size++;
   }
   
   else {
    
     capacity = capacity*2;
    int *temp = new int[capacity];
    for(int j{};j<size;j++){
        temp[j]=iptr[j];
    }
    temp[size] = val;
    size++;
   delete[] iptr;
   iptr = temp;
   }
    
}
template <typename T>
Darray<T>& Darray<T>::operator=(const Darray<T>& rhs){
    if(&rhs!=this){
    delete[] iptr;
    iptr = new int[rhs.size];
    for(int i{};i<rhs.size;i++){
        iptr[i] = rhs.iptr[i];
        
    }
    size = rhs.size;
    capacity = rhs.capacity;
    }
    return *this;
}
template <typename T>
bool Darray<T>::operator==(const Darray<T>& rhs)const{
  if(size!=rhs.size&&capacity!=rhs.capacity){
    return false;
  }
  for(int i{};i<size;i++){
    if(iptr[i]!=rhs.iptr[i]){
        return false;
    }
  }
  return true;
}
template <typename T>
Darray<T>::~Darray(){
  delete[] iptr;
  iptr = nullptr;
}
template <typename T>
int Darray<T>::getsize()const{
    return size;
}
template <typename T>
int Darray<T>::getcapacity()const{
    return capacity;
}
template <typename T>
int& Darray<T>:: operator[](int i){
   return iptr[i];
}
template <typename T>
const int& Darray<T>:: operator[](int i)const{
   return iptr[i];
}
template <typename T>
ostream& operator <<(ostream& os , const Darray<T>& obj){
    for(int i{};i<obj.getsize();i++){
    os << obj[i]<<" ";
    }
    return os;
}

#endif