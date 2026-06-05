#ifndef H_DOG_H
#define H_DOG_H
#include <iostream>
#include <cstdlib>
#include "Animal.hpp"

class Dog : public Animal
{
    public:
        Dog();
        Dog(const Dog &other);
        Dog&operator=(const Dog &other);
        ~Dog();
        void    makeSound() const;

};

#endif