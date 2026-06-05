#pragma once
#include <iostream>
#include <cctype>
#include <fstream>
#include "Bureaucrat.hpp"

extern int is_success;

class AForm 
{
    class GradeTooHigh : public std::exception
    {
        public :
            const char* what() const throw();
    };
    class GradeTooLow : public std::exception
    {
        public :
            const char* what() const throw();
    };
    public :
        AForm(const std::string & name, int newSignGrade, int newExeGrade);
        AForm(const AForm &other);
        AForm&operator=(const AForm &other);
        virtual ~AForm();

        int getSignGrade() const;
        int getExecGrade() const;
        const std::string& getName() const;
        void    beSigned(const Bureaucrat& b);
        bool    isSigned() const;
        void    execute(Bureaucrat const &executor) const;
    private:
        const std::string name;
        bool    is_signed;
        const int signGrade;
        const int execGrade;
        virtual void        executeAction(Bureaucrat const &executor) const = 0;
};

std::ostream&operator<<(std::ostream& out, const AForm &f);