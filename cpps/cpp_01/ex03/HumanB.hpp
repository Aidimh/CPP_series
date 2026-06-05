#ifndef H_HUMANB_H
#define H_HUMANB_H

#include "Weapon.hpp"
#include <string>


class HumanB
{
public:
    HumanB(std::string name);
    void setWeapon(Weapon& weapon);
    void attack();
private:
    std::string name;
    Weapon* weapon;
};

#endif