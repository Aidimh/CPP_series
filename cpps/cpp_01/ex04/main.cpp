#include "sed.hpp"

int main(int ac, char **av)
{
    Replace replaceObj;
    if (ac != 4)
        return (replaceObj.wrong_args());
    if (!av || !av[0] || !av[1] || !av[2] || !av[3])
        return (replaceObj.null_args());
    if (!(replaceObj.replace(av)))
        return 1;
    return SUCCESS;
}