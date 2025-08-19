#pragma once
#include <iostream>
#include <exception>

template <typename T>
class Array
{
    private:
        T* arr;
        unsigned int size_of_array;
    public:
        Array();
        Array(unsigned int n);
        Array(const Array& src);
        Array& operator=(const Array& other);
        ~Array();

        unsigned int size() const;

        T &operator[](unsigned int i);
        const T& operator[](unsigned int i) const;

        class OutOfBounds : public std::exception
        {
            public:
                virtual const char *what() const throw();
        };
};