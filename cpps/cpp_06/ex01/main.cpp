#include "Serializer.hpp"

int main()
{
    Data *ptr = new Data;
    ptr->name = "Mohamed";
    ptr->value = 100;
    uintptr_t tempo = Serializer::serialize(ptr);
    Data *tpr = Serializer::deserialize(tempo);
    std::cout << ptr << std::endl;
    std::cout << tempo << std::endl;
    std::cout << tpr << std::endl;
    std::cout << "the new pointer value is : " << tpr->value << std::endl;
    std::cout << "the new pointer name is : " << tpr->name << std::endl;
    delete ptr;
}