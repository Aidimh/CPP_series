#include "HumanB.hpp"

HumanB::HumanB(std::string n) : name(n), weapon(NULL)
{
}

void HumanB::setWeapon(Weapon& weapon)
{
    this->weapon = &weapon;
}

void HumanB::attack()
{
    if (weapon != NULL)
    {
        std::cout << name << " attacks with their" << weapon->getType() << std::endl;
    }
    return ;
}