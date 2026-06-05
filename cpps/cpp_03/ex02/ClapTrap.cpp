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

void    ClapTrap::getall(void)
{
    std::cout << name << std::endl;
    std::cout << hitPoints << std::endl;
    std::cout << energyPoints << std::endl;
    std::cout << attackDamage << std::endl;
}

// void    ClapTrap::setName(std::string newName)
// {
//     this->name = newName;
// }

// void    ClapTrap::setHitPoints(unsigned int newHitPoints)
// {
//     this->hitPoints = newHitPoints;
// }

// void    ClapTrap::setEnergyPoints(unsigned int newEnergy)
// {
//     this->energyPoints = newEnergy;
// }
// void    ClapTrap::setAttackDamage(unsigned int newDamage)
// {
//     this->attackDamage = newDamage;
// }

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
    std::cout << this->name << " attacks " << target << " causing " << attackDamage << " points of damage " << std::endl;
    this->energyPoints--;
}

void    ClapTrap::modify_attributes()
{
    this->energyPoints--;
}

void    ClapTrap::takeDamage(unsigned int amount)
{
    if (this->hitPoints > amount)
    {
        std::cout << this->name << " has taken " << amount << " of damage " << std::endl;
        this->hitPoints -= amount;
    }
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
    std::cout << this->name << " have gained " << amount << " hp points" << std::endl;
    this->hitPoints += amount;
    this->energyPoints--;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap Destructor called" << std::endl;
}




100000
110000
111000
111100
111110
111111

/1