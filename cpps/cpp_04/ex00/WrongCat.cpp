#include "WrongCat.hpp"

WrongCat::WrongCat()
{
    std::cout << "WrongCat default constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other)
{
    std::cout << "WrongCat copy assignment called" << std::endl;
    *this = other;
}

WrongCat& WrongCat::operator=(const WrongCat &other)
{
    std::cout << "WrongCat copy operator called" << std::endl;
    if (this != &other)
    {
        this->animalType = other.animalType;
        this->age = other.age;
    }
    return (*this);
}

void    WrongCat::makeSound() const
{
    std::cout << "Wrong Cat sound !!" << std::endl;
}

WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called" << std::endl;
}