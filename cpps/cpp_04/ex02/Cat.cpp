#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat()
{
    brain = new Brain();
    std::cout << "Cat default constructor called" << std::endl;
    Type = "Cat";
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat copy assignment called" << std::endl;
}

Cat& Cat::operator=(const Cat &other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        delete brain;
        brain = new Brain(*other.brain);
    }
    return (*this);
}

void    Cat::makeSound() const
{
    std::cout << "Meow🐱" << std::endl;
}

Cat::~Cat()
{
    delete brain;
    std::cout << "Cat destructor called" << std::endl;
}