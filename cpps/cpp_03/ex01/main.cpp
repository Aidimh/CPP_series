#include "ScavTrap.hpp"

int main()
{
    ScavTrap scav("larry");
    // scav.getall();
    ClapTrap player1("Mohamed");
    ClapTrap player2("Alan");
    player1.beRepaired(20);
    player1.attack("jew");
    scav.attack("dog");
    scav.guardGate();
    // scav.get_all();
    player2.attack("jew");
}