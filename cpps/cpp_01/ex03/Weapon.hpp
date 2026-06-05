#ifndef H_WEAPON_H
#define H_WEAPON_H

#include <iostream>
#include <string>

class Weapon
{
public:
    Weapon(std::string type);
    const std::string& getType() const;
    void setType(const std::string& newType);
private:
    std::string type;
};

#endif