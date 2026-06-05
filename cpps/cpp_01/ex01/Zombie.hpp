#ifndef H_ZOMBIE_H
#define H_ZOMBIE_H

#include <iostream>
#include <string>
#include <sstream>

class Zombie
{
public:
    Zombie();
    Zombie(std::string name);
    ~Zombie();
    void setName(std::string name);
    void announce();

private:
    std::string name;
};

void randomChump(std::string name);
Zombie* newZombie(std::string name);
Zombie *zombieHorde(int N, std::string name);

#endif