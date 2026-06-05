#pragma once
#include <iostream>

template <typename SWAP>

void swap(SWAP& first, SWAP& second)
{
    SWAP tmp;
    tmp = first;
    first = second;
    second = tmp;
}

template  <typename MIN>

MIN min(MIN min, MIN max)
{
    if (min == max)
        return max;
    return (min < max ? min : max);
}


template <typename MAX>

MAX max(MAX first, MAX second)
{
    if (first == second)
        return second;
    return (first > second ? first : second);
}