#include "Harl.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
        return (ERROR);
    Harl harl;
    if (!av || !av[1])
        return (ERROR);
    harl.complain(av[1]);
}
