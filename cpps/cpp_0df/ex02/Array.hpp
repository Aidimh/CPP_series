#pragma once 
#include <iostream>
#include <cstdlib>
#include <exception>

extern int total_size;
template <typename T>

class Array
{
    public:
        class outOfBound : public std::exception
        {
            const char* what() const throw()
            {
                return "Out of bounds size value : Trying to reach a non allocated memory!!";
            }
        };
        Array();
        Array(unsigned int n);
        Array(const Array& other);
        Array&operator=(const Array& other);
        const T& operator[] (unsigned int index) const;
        T& operator[] (unsigned int index);
        ~Array();
        unsigned int size()const;
    private:
        T* data;
        unsigned int _size;
};

#include "Array.tpp"