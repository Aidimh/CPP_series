#include "easyfind.hpp"

int main()
{
    try
    {
        int array[8] = {1,2,3,4,4,5,6};
        easyfind(array, 1);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}