#pragma once
#include "AForm.hpp"
#include <fstream>

class RobotomyRequestForm : public AForm
{
    public:
        RobotomyRequestForm(const std::string& target);
        RobotomyRequestForm(const RobotomyRequestForm &other);
        RobotomyRequestForm&operator=(const RobotomyRequestForm &other);
        ~RobotomyRequestForm();
    private:
        void    executeAction(Bureaucrat const &executor) const;
        std::string _target;
};