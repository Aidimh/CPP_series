#include "Intern.hpp"

Intern::Intern(){}

Intern::Intern(const Intern& ){}

Intern& Intern::operator=(const Intern& other)
{
    if (this != &other)
        *this = other;
    return *this;
}

Intern::~Intern(){}

const char* Intern::unknownClass::what() const throw()
{
    return "Unknown class name !";
}

AForm* Intern::makeForm(const std::string& form, const std::string& target)
{
    unsigned int i = 0;
    std::string array[3] = {"robotomy request", "presidential pardon", "shrubbery creation"};
    while (i < 3)
    {
        if (array[i] == form)
        {
            std::cout << "Intern creates : " << form << std::endl;
            break;
        }
        i++;
    };
    try
    {
        switch (i)
        {
            case 0:
                return(new RobotomyRequestForm(target));
            case 1:
                return (new PresidentialPardonForm(target));
            case 2:
                return (new ShrubberyCreationForm(target));
            default:
                throw Intern::unknownClass();
        }
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
        return NULL;
    }
}