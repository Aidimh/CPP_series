#include "Claptrap.hpp"

ClapTrap::ClapTrap(std::string name_param)
{
    std::cout << "ClapTrap Default constructor called " << std::endl;
    name = name_param;
    hitPoints = HIT_POINTS;
    energyPoints = ENERGY_POINTS;
    attackDamage = ATTACKDAMAGE;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "ClapTrap Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
    }
    return (*this);
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "ClapTrap Copy constructor called" << std::endl;
    *this = other;
}

void    ClapTrap::attack(const std::string& target)
{
    if (this->hitPoints == 0)
    {
        std::cout << this->name << " doesnt have enough hit points !" << std::endl;
        return;
    }
    if (this->energyPoints <= 0)
    {
        std::cout << this->name << " doesnt have enough energy points !" << std::endl;
        return;
    }
    std::cout << "Claptrap " << this->name << " attacks " << target << " causing " << attackDamage << " points of damage " << std::endl;
    this->energyPoints--;
}

// void ClapTrap::get_all()
// {
//     std::cout << "hit is : " << hitPoints << std::endl;
//     std::cout << "energy is : " << energyPoints << std::endl;
//     std::cout << "health is : " << attackDamage << std::endl;
// }

void    ClapTrap::modify_attributes()
{
    this->energyPoints--;
}

void    ClapTrap::takeDamage(unsigned int amount)
{
    std::cout << this->name << " has taken " << amount << " of damage " << std::endl;
    if (this->hitPoints > amount)
        this->hitPoints -= amount;
    else
        this->hitPoints = 0;
}

void    ClapTrap::beRepaired(unsigned int amount)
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
    std::cout << this->name << " have gained " << amount << " hit points" << std::endl;
    this->hitPoints += amount;
    this->energyPoints--;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap Destructor called" << std::endl;
}

