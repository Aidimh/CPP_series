#include "PmergeMe.hpp"

// void simple_sort(std::vector<int>& Container)
// {
//     size_t n = Container.size();
    
//     for (size_t i = 0; i < n - 1; i++)
//     {
//         size_t min_idx = i;
        
//         for (size_t j = i + 1; j < n; j++)
//         {
//             if (Container[j] < Container[min_idx])
//                 min_idx = j;
//         }
        
//         if (min_idx != i)
//         {
//             int temp = Container[i];
//             Container[i] = Container[min_idx];
//             Container[min_idx] = temp;
//         }
//     }
// }

int main(int ac, char **av)
{
    // if (av)
    std::vector<int> Container;
    args_count = ac - 1;
    if (ac < 2)
        return (std::cerr << "Error : No enough arguments for the program !.\n", ERROR);
    try
    {
        parse_args(Container, av);
        clock_t start = clock();
        // simple_sort(Container);
        merge_insert(Container);
        clock_t end = clock();
        // print_before(av);
        // print_after(Container);
        double time_us = (double)(end - start) / CLOCKS_PER_SEC * 1000000;
        std::cout << "Time to process a range of " << ac - 1 << " elements with std::[..] : " << time_us << " us" << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return SUCCESS;
}