#pragma once
#include <iostream>
// #include <ctype>
// #include 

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
    private:
        const std::string name;
        int grade;
};
std::ostream& operator<<(std::ostream& out , const Bureaucrat &other);;


