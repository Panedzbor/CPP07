#include "iter.hpp"
#include <iostream>
#include <string>

void printDigit(int digit)
{
    std::cout << digit << "\n";
}

void incrementDobule(const double num)
{
    static double counter;

    counter += num;
    std::cout << "Counter state: " << counter << "\n";
}

std::string collectString(const std::string& str)
{
    static std::string buffer;

    buffer += str;
    std::cout << "\"" << buffer << "\"\n";

    return buffer;
}

template <typename T>
T printPtr(T val)
{
    std::cout << "Value: " << val << " Address: " << &val << "\n";
    return val;
}

void modifyValue(char* vptr)
{
    *vptr = 'a';
}

int main()
{
    int arrI[] = {0, 1, 2, 3, 4, 5};
    iter(arrI, 6, printDigit);

    const double arrD[] = {0.0, 0.1, 0.2, 0.3};
    iter(arrD, 4, incrementDobule);

    std::string arrS[] = {"Hello", " ", "my", " ", "dear", " ", "friend", "!"};
    iter(arrS, 8, collectString);

    float arrF[] = {0.1f, 12.437f, -13.0f};
    iter(arrF, 3, printPtr<float>);

    /* Won't compile */
    // char arrC[] = {'B', 'o', 'n', 'j', 'o', 'u', 'r', '!'};
    // const char* arrCptr[] = {&arrC[0], &arrC[1], &arrC[2], &arrC[3], &arrC[4], &arrC[5], &arrC[6], &arrC[7]};
    // iter(arrCptr, 8, modifyValue);

    return 0;
}