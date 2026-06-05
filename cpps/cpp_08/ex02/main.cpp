#include <iostream>
#include <stack>
#include "MutantStack.hpp"
#include <stdio.h>

int main()
{
    // // std::stack<int> s;
    // std::deque<int> d;
    // d[0] = 1;
    // d[6] = 567;
    // size_t g = d.size();
    // d.push_front(3);
    // std::cout << g << std::endl;
    // return 0;
    MutantStack<int> b;
    b.push(4);
    b.push(5);
    b.push(34);
    b.push(23);
    MutantStack<int>::iterator iter = b.begin();
    while(iter != b.end())
    {
        std::cout << *iter << std::endl;
        iter++;
    }
    // std::cout << *b.begin() << std::endl;
}