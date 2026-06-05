#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

int is_success = 0;

const char* AForm::GradeTooHigh::what() const throw() {
    return "Grade too high";
}

const char* AForm::GradeTooLow::what() const throw() {
    return "Grade too low";
}

AForm::AForm(const std::string& name, int signGrade, int execGrade)
    : name(name), is_signed(false), signGrade(signGrade), execGrade(execGrade)
{
    if (signGrade < 1 || execGrade < 1)
        throw AForm::GradeTooHigh();
    if (signGrade > 150 || execGrade > 150)
        throw AForm::GradeTooLow();
}

AForm::AForm(const AForm& other)
    : name(other.name), is_signed(other.is_signed),
      signGrade(other.signGrade), execGrade(other.execGrade)
{
}

AForm& AForm::operator=(const AForm& other) {
    if (this != &other) {
        is_signed = other.is_signed;
    }
    return *this;
}

void AForm::execute(Bureaucrat const &executor) const {
    if (!is_signed) {
        throw std::logic_error("Form not signed");
    }
    if (executor.getGrade() > execGrade) {
        throw GradeTooLow();
    }
    executeAction(executor);
}

AForm::~AForm() {}


const std::string& AForm::getName() const { return name; }
int AForm::getSignGrade() const { return signGrade; }
int AForm::getExecGrade() const { return execGrade; }
bool AForm::isSigned() const { return is_signed; }

void AForm::beSigned(const Bureaucrat& b)
{
    if (is_signed) return;
    if (b.getGrade() > signGrade) {
        throw AForm::GradeTooLow();
    }
    is_signed = true;
}

void AForm::executeAction(Bureaucrat const &executor) const {
    if (!is_signed) {
        throw std::logic_error("Form not signed");
    }
    if (executor.getGrade() > execGrade) {
        throw AForm::GradeTooLow();
    }
}

std::ostream& operator<<(std::ostream& os, const AForm& f) {
    os << f.getName() << ", signed: " << (f.isSigned() ? "true" : "false")
       << ", sign grade: " << f.getSignGrade()
       << ", exec grade: " << f.getExecGrade();
    return os;
}