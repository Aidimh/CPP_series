#ifndef H_CLAP_TRAP_H
#define H_CLAP_TRAP_H
#define ERROR 1
#define SUCCESS 0
#define HIT_POINTS 100
#define ENERGY_POINTS 100
#define ATTACKDAMAGE 30
#include <iostream>

class ClapTrap
{
    public:
        ClapTrap(std::string name);
        ClapTrap(const ClapTrap &other);
        ClapTrap&operator=(const ClapTrap &other);
        ~ClapTrap();
        void    attack(const std::string& target) ;
        void    takeDamage(unsigned int amount);
        void    beRepaired(unsigned int amount);
        void    modify_attributes();
        // void    setName(std::string newName);
        // void    setHitPoints(unsigned int newHitPoints);
        // void    setEnergyPoints(unsigned int newEnergy);
        // void    setAttackDamage(unsigned int newDamage);
        void    getall(void);
    protected:
        ClapTrap();
        std::string name;
        unsigned int    hitPoints;
        unsigned int    energyPoints;
        unsigned int    attackDamage;
};

#endif