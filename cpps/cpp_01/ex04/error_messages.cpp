#include "sed.hpp"

int    Replace::wrong_args()
{
    std::cerr << "Error!⚠️" << std::endl;
    std::cerr << "program accepts only 3 args" << std::endl;
    std::cerr << "use typo: file + str_toSearchFor + str_toReplace" << std::endl;
    return (ERROR);
}

int     Replace::file_doesnt_exists(char *filename)
{
    std::cerr << "Error!⚠️" << std::endl;
    std::cerr << filename;
    std::cerr << " does not exists !" << std::endl;
    return (ERROR);
}

int     Replace::null_args()
{
    std::cerr << "Error!⚠️" << std::endl;
    std::cerr << "no arg shall be null !" << std::endl;
    return(ERROR);
}

int     Replace::open_failed()
{
    std::cerr << "Error!⚠️" << std::endl;
    std::cerr << "failed to open file" << std::endl;
    std::cerr << "Perhaps the file doesn't exists !" << std::endl;
    return ERROR;
}

int     Replace::file_creation_failed(std::string filename)
{
    std::cerr << "Error!⚠️" << std::endl;
    std::cerr << "open failed to create";
    std::cerr << filename << std::endl;
    return (ERROR);
}