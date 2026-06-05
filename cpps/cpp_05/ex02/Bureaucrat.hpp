#pragma once
#include <iostream>
class AForm;

class Bureaucrat
{
    public:
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat(const std::string& new_name, int grade);
        ~Bureaucrat();
        Bureaucrat&operator=(const Bureaucrat &other);
        int getGrade() const;
        const std::string& getName() const;
        void increase();
        void decrease();
        void signForm(AForm& f);
        void executeForm(const AForm& form) const;
    private:
        const std::string name;
        int grade;
};
std::ostream& operator<<(std::ostream& out , const Bureaucrat &other);