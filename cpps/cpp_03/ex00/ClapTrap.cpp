#include "Claptrap.hpp"

ClapTrap::ClapTrap(std::string name_param)
{
    std::cout << "Default constructor called " << std::endl;
    name = name_param;
    hit_points = 10;
    energyPoints = 10;
    attackDamage = 0;
}

void    ClapTrap::getHitPoints()
{
    std::cout << "hit points amount is :" << hit_points << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->name = other.name;
        this->hit_points = other.hit_points;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
    }
    
    return (*this);
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "Copy constructor called" << std::endl;
    this->name = other.name;
    this->hit_points = other.hit_points;
    this->energyPoints = other.energyPoints;
    this->attackDamage = other.attackDamage;
}

void    ClapTrap::Attack(const std::string& target)
{
    if (this->hit_points == 0)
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

void    ClapTrap::takeDamage(unsigned int amount)
{
    std::cout << this->name << " has taken " << amount << " of damage " << std::endl;
    hit_points--;
}

void    ClapTrap::beRepaired(unsigned int amount)
{
    if (this->hit_points <= 0)
    {
        std::cout << "Low health points , can't perfomr action !" << std::endl;
        return;
    }
    if (this->energyPoints <= 0)
    {
        std::cout << "Low energy points , can't perfomr action !" << std::endl;
        return;
    }
    std::cout << this->name << " have gained " << amount << " hp points" << std::endl;
    this->hit_points += amount;
    this->energyPoints--;
}

ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called" << std::endl;
}

