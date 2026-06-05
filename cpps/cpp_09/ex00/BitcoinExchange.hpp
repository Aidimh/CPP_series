#pragma once
#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <list>
#include <iomanip>
#define INT_MAX 2147483647
#define ERROR 1
#define SUCCESS 0

class errors
{
    public:
        class file_is_empty : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class invalid_args : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class file_no_exist : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class header_line_missing : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class bad_input : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class outdated : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class negative_date : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class invalid_exchange_value : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class no_value : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class bad_value : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class dup_value :public std::exception
        {
            public:
                const char* what() const throw();
        };
};

class date
{
    public:
        static int year;
        static int month;
        static int day;
        static double value;
        static double exchange_rate;
};

int  Process_line(std::string line);
void get_exchange_rate(std::string target_date);