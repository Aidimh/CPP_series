#ifndef H_SCAVTRAP_H
#define H_SCAVTRAP_H

#include "Claptrap.hpp"

class FragTrap : public ClapTrap
{
    public:
        FragTrap(std::string name);
        FragTrap(const FragTrap &other);
        FragTrap& operator=(const FragTrap &other);
        ~FragTrap();
        void    highFivesGuys(void);
        void    attack(std::string const &string);
        void    beRepaired(unsigned int value);
};


#endif