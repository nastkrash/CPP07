#include "Array.hpp"
template <typename T>
Array<T>::Array(): arr(NULL), size_of_array(0) {}

template <typename T>
Array<T>::Array(unsigned int n): arr(new T[n]), size_of_array(n){}

template <typename T>
Array<T>::Array(const Array &src): arr(new T[src.size_of_array]), size_of_array(src.size_of_array)
{
    for (unsigned int i = 0; i < size_of_array; i++)
        arr[i] = src.arr[i];
}

template <typename T>
Array<T>::~Array()
{
    delete [] arr;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array&other)
{
    if (this != &other)
    {
        delete [] this->arr;
        size_of_array = other.size_of_array;
        arr = new T[size_of_array];
        for (unsigned int i = 0; i < size_of_array; i++)
            arr[i] = other.arr[i];
    }
    return *this;
}
template <typename T>
const char *Array<T>::OutOfBounds::what() const  throw()
{
    return "Index is out of bounds";
}

template <typename T>
T &Array<T>::operator[](unsigned int i)
{
    if (i>= size_of_array)
        throw OutOfBounds();
    return arr[i];
}

template <typename T>
const T& Array<T>::operator[](unsigned int i) const 
{
    if (i >= size_of_array) 
        throw OutOfBounds();
    return arr[i];
}

template <typename T>
unsigned int Array<T>::size() const
{
    return size_of_array;
}