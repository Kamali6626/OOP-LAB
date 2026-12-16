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
    const T& operator[](int)const;
    ~Darray();
};
template <typename T>
ostream& operator <<(ostream& ,  const Darray<T>&);
template <typename T>
Darray<T>::Darray(){
   iptr = new T[1];
   size = 0;
   capacity = 1;

}
template <typename T>
Darray<T>::Darray(const Darray<T>& rhs){
     iptr = new T[rhs.size];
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
    T *temp = new T[capacity];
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
const T& Darray<T>::operator[](int i) const {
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