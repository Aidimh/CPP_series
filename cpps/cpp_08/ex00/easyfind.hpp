#include <iostream>

class ValueWasFound : public std::exception
{
    public:
        const char* what() const throw()
        {
            return "Occurrence was found !";
        }
};

class ValueWasntFound : public std::exception
{
    public:
        const char* what() const throw()
        {
            return "Occurrence wasn't found !";
        }
};

template <typename T>

void easyfind(T& array, int toFind);

#include "easyfind.tpp"