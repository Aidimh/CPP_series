#ifndef H_WRONGCAT_H
#define H_WRONGCAT_H
#include <iostream>
#include "WrongAnimal.hpp"


class WrongCat : public WrongAnimal
{
    public:
        WrongCat();
        WrongCat(const WrongCat &other);
        WrongCat&operator=(const WrongCat &other);
        ~WrongCat();
        void    makeSound() const;

        void    getType();
        void    setType();
        void    getAge();
        void    setAge();
};

#endif