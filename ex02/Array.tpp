#include "Array.hpp"
#include <exception>

template <typename T>
Array<T>::Array()
:   arr(NULL),
    _size(0)
{
    arr = new T[0];
}

template <typename T>
Array<T>::~Array()
{
    delete[] arr;
}

template <typename T>
Array<T>::Array(unsigned int n)
:   arr(NULL),
    _size(n)
{
    arr = new T[n];
}

template <typename T>
Array<T>::Array(const Array& source)
:   arr(NULL),
    _size(source.size())
{
    arr = new T[_size];
    for (size_t i = 0; i < _size; ++i)
    {
        arr[i] = source.arr[i];
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& source)
{
    size_t size = source.size();
    
    if (this == &source)
        return *this;
    
    T* copy = new T[size];
    for (size_t i = 0; i < size; ++i)
        copy[i] = source.arr[i];

    delete[] arr;
    arr = copy;
    _size = size;

    return *this;
}

template <typename T>
T& Array<T>::operator[](size_t i)
{
    if (i >= _size)
        throw std::exception();
    return arr[i];
}

template <typename T>
const T& Array<T>::operator[](size_t i) const
{
    if (i >= _size)
        throw std::exception();
    return arr[i];
}

template <typename T>
size_t Array<T>::size() const
{
    return _size;
}