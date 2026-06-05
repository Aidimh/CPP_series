#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : animalType("unknown type"), age(0)
{
    std::cout << "WrongAnimal constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
    std::cout << "WrongAnimal copy assignment called" << std::endl;
    this->animalType = other.animalType;
    this->age = other.age;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal &other)
{
    std::cout << "WrongAnimal copy operator called" << std::endl;
    if (this != &other)
    {
        this->animalType = other.animalType;
        this->age = other.age;
    }
    return (*this);
}

WrongAnimal::~WrongAnimal()
{ 
    std::cout << "WrongAnimal destructor called" << std::endl;
}

void WrongAnimal::makeSound() const
{
    std::cout << "Wrong Animal voice" << std::endl;
}

