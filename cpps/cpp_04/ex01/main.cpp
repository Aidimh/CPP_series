#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    int x = 0;
    const Animal* animals[4]; 
    while (x < 2)
    {
        animals[x] = new Dog();
        x++;
    }
    while (x < 4)
    {
        animals[x] = new Cat();
        x++;
    }
    x = 0;
    while (x < 4)
    {
        delete animals[x];
        x++;
    }
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();
    delete i;
    delete j;
    delete meta;
    return 0;
}