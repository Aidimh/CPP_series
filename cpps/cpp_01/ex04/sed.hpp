#ifndef H_SED_H
#define H_SED_H

#define ERROR 1
#define SUCCESS 0

#include <iostream>
#include <fstream>
#include <filesystem>
#include <cstring>
#include <cstdlib>

class Replace
{
    public:
        int     wrong_args();
        int     file_doesnt_exists(char *filename);
        int     file_creation_failed(std::string filename);
        int     null_args();
        int     open_failed();
        int     replace(char **av);

};
#endif