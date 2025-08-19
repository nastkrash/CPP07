#include "iter.hpp"
#include <iostream>

void upper_case(char &c)
{
    c -= 32;
}

void multiply_by_two(double &d)
{
    d *= 2;
}

void absolute(int &num)
{
    if(num < 0)
        num *= -1;
}



int main()
{
    char char_arr[5] = {'a', 'b', 'c', 'd', 'e'};
    iter(char_arr, 5, upper_case);
    for (int i = 0; i < 5; i++)
        std::cout << char_arr[i] << " "; 
    std::cout << std::endl;

    
    int int_arr[5] = {-2, -1, 0, 1, 2};
    iter(int_arr, 5, absolute);
    for (int i = 0; i < 5; i++)
        std::cout << int_arr[i] << " "; 
    std::cout << std::endl;

    double double_arr[3] = {0.05, 1.03, 10.0};
    iter(double_arr, 3, multiply_by_two);
    for (int i = 0; i < 3; i++)
        std::cout << double_arr[i] << " "; 
    std::cout << std::endl;

}

