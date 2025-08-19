#include <iostream>
#include "Array.hpp"
#include "Array.tpp"

int main()
{

    std::cout << "Default constructor" << std::endl;
    Array<int> a;
    std::cout << "Size: " << a.size() << std::endl;

    std::cout << "\nConstructor with size" << std::endl;
    Array<int> b(5);
    std::cout << "Size: " << b.size() << std::endl;

    for (unsigned int i = 0; i < b.size(); ++i) {
        b[i] = i * 10;
        std::cout << "b[" << i << "] = " << b[i] << std::endl;
    }

    std::cout << "\nCopy constructor" << std::endl;
    Array<int> c(b);
    for (unsigned int i = 0; i < c.size(); ++i)
        std::cout << "c[" << i << "] = " << c[i] << std::endl;

    std::cout << "\nAssignment operator" << std::endl;
    Array<int> d;
    d = b;
    for (unsigned int i = 0; i < d.size(); ++i)
        std::cout << "d[" << i << "] = " << d[i] << std::endl;

    std::cout << "\nBounds checking" << std::endl;
    try {
        std::cout << b[10] << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}
