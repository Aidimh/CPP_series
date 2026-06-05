#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main() {
    Bureaucrat boss("Zaphod", 1);
    
    Bureaucrat intern("Intern", 150);

    Intern gogo;
    AForm* arr;
    arr = gogo.makeForm("shrubbery creation", "Mohamed");
    delete arr;

    // std::cout << "=== TESTING SHRUBBERY FORM ===" << std::endl;
    // {
    //     ShrubberyCreationForm shrub("home");
    //     intern.signForm(shrub);
    //     boss.signForm(shrub);
    //     intern.executeForm(shrub);
    //     boss.executeForm(shrub);
    // }

    // std::cout << "\n=== TESTING ROBOTOMY FORM ===" << std::endl;
    // {
    //     RobotomyRequestForm robot("Marvin");
    //     boss.signForm(robot);
    //     boss.executeForm(robot);
    //     boss.executeForm(robot);
    // }

    // std::cout << "\n=== TESTING PARDON FORM ===" << std::endl;
    // {
    //     PresidentialPardonForm pardon("Ford");
    //     intern.signForm(pardon);
    //     boss.signForm(pardon);
    //     intern.executeForm(pardon);
    //     boss.executeForm(pardon);
    // }
    return 0;
}