#ifndef H_CLAP_TRAP_H
#define H_CLAP_TRAP_H
#define DAMAGE 2
#include <iostream>

class ClapTrap
{
    public:
        ClapTrap(std::string name);
        ClapTrap(const ClapTrap &other);
        ClapTrap&operator=(const ClapTrap &other);
        ~ClapTrap();
        void    Attack(const std::string& target);
        void    takeDamage(unsigned int amount);
        void    beRepaired(unsigned int amount);
        void    getHitPoints();
    private:
        std::string name;
        unsigned int    hit_points;
        unsigned int    energyPoints;
        unsigned int    attackDamage;
};

#endif