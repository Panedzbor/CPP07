#pragma once

#include <cstddef>

template <typename T>
class Array {
    public:
        Array();
        Array(const Array& source);
        Array& operator=(const Array& source);
        ~Array();

        Array(unsigned int n);
        T& operator[](size_t i);
        const T& operator[](size_t i) const;
        size_t size() const;

    private:
        T* arr;
        size_t _size;
};

#include "Array.tpp"