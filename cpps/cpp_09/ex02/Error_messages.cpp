#include "PmergeMe.hpp"


const char* errors::empty_args::what() const throw()
{
    return ("Error: Empty args !.");
}