#include "FragTrap.hpp"

int main()
{
    FragTrap Frag("amine");
    // Frag.getall();
    ClapTrap player1("Mohamed");
    // ClapTrap player2("Alan");
    Frag.attack("jew");
    player1.attack("jew");
    player1.beRepaired(2);
    Frag.beRepaired(12);
    Frag.takeDamage(9);
    Frag.highFivesGuys();
    Frag.getall();
    // player1.Attack("jew");
    // player2.Attack("sami");
}