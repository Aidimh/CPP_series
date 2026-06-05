#ifndef H_HARL_H
#define H_HARL_H

#define ERROR 1
#define SUCCESS 0

#include <iostream>
#include <map>
// #include ""


class Harl
{
public:
    void    complain(std::string Level);

private:
    void debug(void);
    void error(void);
    void warning(void);
    void info(void);
};

#endif