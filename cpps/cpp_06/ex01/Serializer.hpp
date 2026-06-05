#pragma once
#include <iostream>
#include <cstdlib>
#include <stdint.h>
#include "Data.hpp"

class Serializer
{
    public:
        static uintptr_t serialize(Data *ptr);
        static Data* deserialize(uintptr_t raw);
    private:
        Serializer();
        ~Serializer();
        Serializer&operator=(const Serializer& other);
        Serializer(const Serializer& other);
};