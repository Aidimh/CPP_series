#ifndef H_ZOMBIE_H
#define H_ZOMBIE_H

#include <iostream>
#include <string>

class Zombie
{
public:
    Zombie(std::string name);
    ~Zombie();
    void announce();

private:
    std::string name;
};

void randomChump(std::string name);
Zombie* newZombie(std::string name);

#endif