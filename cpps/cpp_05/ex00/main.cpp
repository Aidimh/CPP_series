#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat obj("David", 46);
    std::cout << obj.getGrade() << std::endl;
    std::cout << obj.getName() << std::endl;
    obj.increase();
    std::cout << obj.getGrade() << std::endl;
    obj.decrease();
    std::cout << obj.getGrade() << std::endl;
    std::cout << obj;
    // std::cout << obj.getGrade() << std::endl;
}