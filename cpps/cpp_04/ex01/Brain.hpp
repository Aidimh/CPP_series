#ifndef H_BRAIN_H
#define H_BRAIN_H

#include <iostream>

class Brain
{
    public:
        Brain();
        Brain(const Brain &other);
        Brain&operator=(const Brain &other);
        ~Brain();
        std::string ideas[100];
};


#endif