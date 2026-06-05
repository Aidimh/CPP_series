#include "HumanA.hpp"

void HumanA::attack()
{
    std::cout << name << " attacks with their" << weapon.getType() << std::endl;
    return ;
}

HumanA::HumanA(std::string n, Weapon& w) : weapon(w)
{
    this->name = n;
}
