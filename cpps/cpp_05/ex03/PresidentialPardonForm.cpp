#include "PresidentialPardonForm.hpp"


PresidentialPardonForm::PresidentialPardonForm(const std::string& target) : AForm("presidential pardon", 25, 5), _target(target)
{}


PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other), _target(other._target)
{}

PresidentialPardonForm::~PresidentialPardonForm(){}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
    if (this != &other)
    {
        this->_target = other._target;
    }
    return *this;
}

void PresidentialPardonForm::executeAction(Bureaucrat const &) const
{
    std::cout << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}