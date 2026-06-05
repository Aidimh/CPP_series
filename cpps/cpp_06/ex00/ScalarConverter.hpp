#pragma once
#include <iostream>
#include <iomanip>
#define POSSIBLE 0
#define IMPOSSIBLE 1

class ScalarConverter
{
    public:
        class outOfRange : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class empty : public std::exception
        {
            public:
                const char* what() const throw();
        };
        ScalarConverter();
        ScalarConverter(const ScalarConverter& other);
        ~ScalarConverter();
        ScalarConverter&operator=(const ScalarConverter& other);
    public:
        static void convert(const std::string& expression);
};