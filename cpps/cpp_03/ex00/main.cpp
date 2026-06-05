#include "Claptrap.hpp"

int main()
{
    ClapTrap player1("Mohamed");
    ClapTrap player2("Alan");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player2.Attack("Mohamed");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player1.Attack("Alan");
    player1.getHitPoints();
    player1.beRepaired(4);
    player1.Attack("Alan");
    player1.Attack("Alan");
    
}