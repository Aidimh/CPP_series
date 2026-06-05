#include "Zombie.hpp"


void Zombie::announce()
{
    std::cout << name << " : BraiiiiiiinnnzzzZ..." << std::endl;
    return ;
}

Zombie::Zombie(std::string name)
{
    this->name = name;
}

void Zombie::setName(std::string newName)
{
    this->name = newName;
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << name << " destroyed" << std::endl;
}

Zombie::Zombie()
{
    return;
}

Zombie *zombieHorde(int N, std::string name)
{
    int i = 0;
    Zombie* horde = new Zombie[N];

    while (i < N)
    {
        horde[i].setName(name);
        i++;
    }
    return horde;
}

