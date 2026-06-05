#ifndef H_ANIMAL_H
#define H_ANIMAL_H
#include <iostream>
#include <cstdlib>

class Animal
{
    public:
        Animal(void);
        Animal(const Animal &other);
        Animal(std::string const &type);
        Animal&operator=(const Animal &other);
        virtual ~Animal();
        virtual void    makeSound(void) const = 0;
        std::string const & getType(void) const;
    protected:
        std::string Type;
};

#endif