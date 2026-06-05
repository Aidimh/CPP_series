#include "Form.hpp"

Form::Form(const std::string& name, int newSignGrade, int newExeGrade)
    : name(name)
    , is_signed(false)
    , signGrade(newSignGrade)
    , exeGrade(newExeGrade)
{
    if (signGrade < 1 || exeGrade < 1)
        throw Form::GradeTooHigh();
    else if (signGrade > 150 || exeGrade > 150)
        throw Form::GradeTooLow();
}

const   char* Form::GradeTooHigh::what() const throw()
{
    return "Form::GradeTooHighException";
}

const char* Form::GradeTooLow::what() const throw()
{
    return "Form::GradeTooLowException";
}

Form& Form::operator=(const Form &other)
{
    if (this != &other)
        this->is_signed = other.is_signed;
    return (*this);
}


Form::Form(const Form &other)
    : name(other.name)
    , is_signed(other.is_signed)
    , signGrade(other.signGrade)
    , exeGrade(other.exeGrade)
{
}

int Form::getSignGrade() const
{
    return this->signGrade;
}

int Form::getExecGrade() const
{
    return this->exeGrade;
}

const std::string& Form::getName() const
{
    return this->name;
}

void Form::beSigned(const Bureaucrat& person)
{
    if (is_signed)
    {
        std::cout << "This Bureaucrat is already signed !" << std::endl;
        return;
    }
    if (person.getGrade() > signGrade)
    {
        throw Form::GradeTooLow();
    }
    is_signed = true;
    std::cout << "Current Form successfully signed!"  << std::endl;
}


Form::~Form() {std::cout << "Form destructor called" << std::endl;}
bool    Form::isSigned() const
{
    return is_signed;
}


std::ostream&operator<<(std::ostream& out, const Form &other)
{
    out << other.getName() << ", signed: " << (other.isSigned() ? "true" : "false")
        << ", sign grade: " << other.getSignGrade() << ", exec grade: " << other.getExecGrade() << std::endl;
    return out;
}