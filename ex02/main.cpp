#include "Array.hpp"
#include <iostream>

#define TYPE int_fast16_t
#define SIZE 5

int main()
{
    Array<TYPE> a(SIZE);
    for (size_t i = 0; i < a.size(); ++i)
    {
        a[i] = i;
    }

    for (size_t i = 0; i < a.size(); ++i)
        std::cout << "A: " << a[i] << "\n";

    Array<TYPE> b(a);
    for (size_t i = 0; i < b.size(); ++i)
        std::cout << "B: " << b[i] << "\n";

    Array<TYPE> c;
    a = c;
    c = b;
    for (size_t i = 0; i < c.size(); ++i)
        std::cout << "C: " << c[i] << "\n";

    for (size_t i = 0; i < a.size(); ++i)
        std::cout << "A: " << a[i] << "\n";
    
    return 0;
}