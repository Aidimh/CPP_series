#include "Dog.hpp"
#include "Brain.hpp"

Dog::Dog()
{
    brain = new Brain();
    std::cout << "Dog default constructor called" << std::endl;
    Type = "Dog";
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog copy assignment called" << std::endl;
    *this = other;
}

Dog& Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        delete brain;
        brain = new Brain(*other.brain);
    }
    return (*this);
}

void    Dog::makeSound() const
{
    std::cout << "Bark🐶" << std::endl;
}

Dog::~Dog()
{
    delete brain;
    std::cout << "Dog destructor called" << std::endl;
}