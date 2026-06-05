#include "Animal.hpp"

Animal& Animal::operator=(const Animal &other)
{
    std::cout << "Animal copy assignment operator called" << std::endl;
    if (this != &other)
        this->Type = other.Type;
    return (*this);
}

Animal::Animal(std::string const &type) : Type(type)
{
    this->Type = type;
}

std::string const & Animal::getType(void) const
{
    return ((this->Type));
}
Animal::Animal(const Animal &other)
{
    std::cout << "Animal copy assignment called" << std::endl;
    this->Type = other.Type;
}

void    Animal::makeSound() const
{
    std::cout << "no specified animal class !" << std::endl;
    return ;
}

Animal::Animal() : Type("unknown animal type")
{
    std::cout << "Animal default constructor called" << std::endl;
    return;
}

Animal::~Animal()
{
    std::cout << "Animal destructor called" << std::endl;
}