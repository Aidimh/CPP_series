#ifndef H_WRONGANIMAL_H
#define H_WRONGANIMAL_H
#include <iostream>


class WrongAnimal
{
    public:
        WrongAnimal();
        WrongAnimal(const WrongAnimal &other);
        WrongAnimal&operator=(const WrongAnimal &other);
        virtual ~WrongAnimal();
        virtual void makeSound() const;
    protected:
        std::string animalType;
        unsigned int    age;
};

#endif