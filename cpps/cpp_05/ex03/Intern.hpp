#pragma once
#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"


class Intern
{
    class unknownClass : public std::exception
    {
        const char* what()const throw();
    };
    public:
        Intern();
        Intern(const Intern& other);
        Intern&operator=(const Intern& other);
        ~Intern();
        AForm* makeForm(const std::string& form, const std::string& target);
};

