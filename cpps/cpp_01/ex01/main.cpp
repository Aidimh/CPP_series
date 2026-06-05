#include "Zombie.hpp"

int N = 10;

int main()
{
    Zombie *horde = zombieHorde(N, "Alan");

    int i = 0;
    while (i < N)
    {
        horde[i].announce();
        i++;
    }
    delete [] horde;
    return 0;
}