#ifndef H_DOG_H
#define H_DOG_H
#define ARRAY_SIZE 10
#include <iostream>
#include <cstdlib>
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
    public:
        Dog();
        Dog(const Dog &other);
        Dog&operator=(const Dog &other);
        ~Dog();
        void    makeSound() const;
    // private:
        Brain *brain;
};

#endif