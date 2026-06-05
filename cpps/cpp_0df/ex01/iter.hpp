#pragma once 
#include <iostream>

template <typename T, typename OP>
void iter(T* array, const int size, OP func)
{
    int i = 0;
    while (i < size)
    {
        func(array[i]);
        i++;
    }
}

template <typename F>

void print_elements(const F& element)
{
    D data;
    std::cout << element << " ";
}