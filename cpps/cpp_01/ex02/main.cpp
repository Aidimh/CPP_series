#include <iostream>


int main()
{

    std::string name;

    name = "HI THIS IS BRAIN";

    std::string *stringPTR;

    std::string& stringREF = name;

    stringPTR = &name;
    std::cout << &name << std::endl;
    std::cout << stringPTR << std::endl;
    std::cout << &stringREF << std::endl;

    std::cout << name << std::endl;
    std::cout << *stringPTR << std::endl;
    std::cout << stringREF << std::endl;
}