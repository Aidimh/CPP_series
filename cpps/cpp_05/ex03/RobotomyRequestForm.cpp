#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
    : AForm("robotomy request", 72, 45), _target(target)
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), _target(other._target)
{
}

RobotomyRequestForm::~RobotomyRequestForm(){}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
    {
        this->_target = other._target;
    }
    return *this;
}

void RobotomyRequestForm::executeAction(Bureaucrat const &) const
{
    static bool success = true;
    std::cout << "* drilling noises *" << std::endl;
    if (success)
    {
        std::cout << _target << " has been robotomized successfully!" << std::endl;
    }
    else
    {
        is_success = 1;
        std::cout << "Robotomy failed on " << _target << std::endl;
    }
    success = !success;
}


