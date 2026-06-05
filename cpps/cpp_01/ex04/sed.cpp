#include "sed.hpp"

int Replace::replace(char **av)
{
    std::string in_file_name = av[1];
    size_t len_av2 = std::string(av[2]).length();
    size_t len_av3 = std::string(av[3]).length();
    std::string line;
    std::string out_file_name = in_file_name + ".replace";
    std::ifstream inFile(in_file_name.c_str());
    std::ofstream outFile(out_file_name.c_str());
    if (!inFile.is_open())
        return (open_failed());

    if (!outFile.is_open())
        return (open_failed());
    while (std::getline(inFile, line))
    {
        size_t position = 0;
        while ((position = line.find(av[2], position)) != std::string::npos)
        {
            line.erase(position, len_av2);
            line.insert(position, av[3]);
            position += len_av3;
        }
        outFile << line << std::endl;
    }
    inFile.close();
    return SUCCESS;
}