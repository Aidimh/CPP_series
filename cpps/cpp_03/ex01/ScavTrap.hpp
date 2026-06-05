#ifndef H_SCAVTRAP_H
#define H_SCAVTRAP_H

#include "Claptrap.hpp"

class ScavTrap : public ClapTrap
{
    public:
        ScavTrap(std::string name);
        ScavTrap(const ScavTrap &other);
        ScavTrap& operator=(const ScavTrap &other);
        ~ScavTrap();
        void    guardGate();
        void    attack(const std::string& target);
};


#endif