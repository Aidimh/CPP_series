#ifndef H_HUMANA_H
#define H_HUMANA_H

#include <iostream>
#include "Weapon.hpp"
#include <string>


class HumanA
{
public:
    HumanA(std::string name, Weapon& weapon);
    void attack();
private:
    std::string name;
    Weapon& weapon;
};

#endif