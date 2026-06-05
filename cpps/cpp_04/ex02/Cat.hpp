#ifndef H_CAT_H
#define H_CAT_H
#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"
#include <cstdlib>

class Cat : public Animal
{
    public:
        Cat();
        Cat(const Cat &other);
        Cat&operator=(const Cat &other);
        ~Cat();
        void makeSound() const;
    private:
        Brain* brain;
};

#endif