#include "Zombie.hpp"

int main()
{
    Zombie *z = newZombie("Rick");
    z->announce();
    randomChump("Alan");
    delete z; 
    return 0;
}