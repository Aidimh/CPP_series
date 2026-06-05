#pragma once
#include <iostream>
#include <stack>
#include <sstream>
#include <vector>
#include <string>
#include <cstdlib>
#include <limits>
#define INT_MAX 2147483647


class errors
{
    public:
        class empty_args : public std::exception
        {
            public :
                const char* what() const throw();
        };
        class basic_error : public std::exception
        {
            public :
                const char* what() const throw();
        };
        class invalid_expression : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class no_operand : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class devision_by_zero : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class not_positive : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class strange_character : public std::exception
        {
            public:
                 const char* what() const throw ();
        };
};

int calculate(std::string expression);