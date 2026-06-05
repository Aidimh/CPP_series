#pragma once
#include <iostream>
#include <random>

class Base
{
    public:
        virtual ~Base();
};

Base* generate(void);