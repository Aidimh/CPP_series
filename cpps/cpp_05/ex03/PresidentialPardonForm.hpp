#pragma once
#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
    public:
        PresidentialPardonForm(const std::string& target);
        PresidentialPardonForm(const PresidentialPardonForm &other);
        PresidentialPardonForm&operator=(const PresidentialPardonForm& other);
        ~PresidentialPardonForm();
    private:
        void    executeAction(Bureaucrat const &executor) const;
        std::string _target;
};