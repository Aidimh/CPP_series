#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat obj("David", 39);
        Form obj1("Mohamed", 40, 30);
        obj.signForm(obj1);
        obj1.beSigned(obj);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    // std::cout << obj.getGrade() << std::endl;
    // std::cout << obj.getName() << std::endl;
    // obj.increase();
    // std::cout << obj.getGrade() << std::endl;
    // obj.decrease();
    // std::cout << obj.getGrade() << std::endl;
    // std::cout << obj;
    // std::cout << 
    // std::cout << obj.getGrade() << std::endl;
}