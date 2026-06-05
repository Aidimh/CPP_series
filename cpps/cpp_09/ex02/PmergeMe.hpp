#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <fstream>
#include <ctime>
#include <ctime>

#define ERROR 1
#define SUCCESS 0
extern int args_count;

class errors
{
    public:
        class empty_args : public std::exception
        {
            public :
                const char* what() const throw();
        };
};

void    print_before(char **argv);
void    print_after(std::vector<int>& Container);
void    parse_args(std::vector<int>& Container, char **av);
void    merge_insert(std::vector<int>& Container);