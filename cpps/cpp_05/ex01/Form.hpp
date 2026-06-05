#pragma once
#include "Bureaucrat.hpp"
#include <string>
#include <iostream>

class Form
{
    class GradeTooHigh : public std::exception
    {
        public :
            const char* what() const throw();

    };
    class GradeTooLow : public std::exception
    {
        public :
            const char * what() const throw();
    };
    public:
        Form(const std::string& name, int newSignGrade, int newExeGrade);
        Form&operator=(const Form &other);
        Form(const Form &other);
        ~Form();
        int getSignGrade() const ;
        int getExecGrade() const ;
        const std::string& getName() const ;
        void    beSigned(const Bureaucrat& b);
        bool    isSigned() const ;
    private:
        const std::string name;
        bool    is_signed;
        const int signGrade;
        const int exeGrade;
};

std::ostream&operator<<(std::ostream& out, const Form &f);