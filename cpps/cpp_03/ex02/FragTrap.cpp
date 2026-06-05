#include "FragTrap.hpp"

void FragTrap::highFivesGuys()
{
    std::cout << "Gimme a hight five 👋👋👋!!!" << std::endl;
}

void    FragTrap::attack(std::string const &string)
{
    std::cout << name << " attacks " << string << std::endl;
    this->modify_attributes();
    // std::cout << "FragTrap is in attack mode ⚔️ " << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
    std::cout << "FragTrap copy assignment operator called" << std::endl;
    if (this != &other)
        ClapTrap::operator=(other);
    return (*this);
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap destructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
    std::cout << "FragTrap Copy constructor called" << std::endl;
}

void    FragTrap::beRepaired(unsigned int amount)
{
    if (this->hitPoints <= 0)
    {
        std::cout << "Low health points , can't perfomr action !" << std::endl;
        return;
    }
    if (this->energyPoints <= 0)
    {
        std::cout << "Low energy points , cant' perfomr action !" << std::endl;
        return;
    }
    std::cout << this->name << " have gained " << amount << " hp points" << std::endl;
    this->hitPoints += amount;
    this->energyPoints--;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    std::cout << "FragTrap default Constructor called" << std::endl;
}

