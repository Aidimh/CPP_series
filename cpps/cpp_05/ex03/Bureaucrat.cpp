#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(const Bureaucrat &other)
{
    // this->name = other.name;
    this->grade = other.grade;
}


void Bureaucrat::executeForm(const AForm& form) const {
    try {
        form.execute(*this);
        if (!is_success)
            std::cout << name << " executed " << form.getName() << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << name << " couldn't execute " << form.getName()
                  << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::increase()
{
    this->grade--;
}

void Bureaucrat::decrease()
{
    this->grade++;
}

void    Bureaucrat::signForm(AForm& f)
{
    try
    {
        f.beSigned(*this);
        std::cout << "Bureaucrat " << this->name << " successfully Signed " << f.getName() << std::endl;
    }
    catch (const std::exception& ex)
    {
        std::cout << this->name << " couldn't sign " << f.getName() << " because " << ex.what() << std::endl;
    }
}

std::ostream& operator<<(std::ostream& out , const Bureaucrat &f)
{
    out << f.getName() << " bureaucrat grade " << f.getGrade() << std::endl;
    return out;
}

Bureaucrat::Bureaucrat(const std::string& new_name, int new_grade) : name(new_name)
{
    this->grade = 0;
    try
    {
        if (new_grade > 150)
            throw 1;
        else if (new_grade < 1)
            throw 2;
        else
            this->grade = new_grade;
    }
    catch (int thrown)
    {
        if (thrown == 1)
            std::cerr << "Bureaucrat::GradeTooHighException" << std::endl;
        else if (thrown == 2)
            std::cerr << "Bureaucrat::GradeTooLowException" << std::endl;  
    }
}

Bureaucrat::~Bureaucrat()
{}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
    {
        this->grade = other.grade;
    }
    return (*this);
}

const std::string& Bureaucrat::getName() const
{
    return (this->name);
}
int Bureaucrat::getGrade() const
{
    if (this->grade > 0 && this->grade < 151)
        return this->grade;
    else if (this->grade == 0 || this->grade > 150)
    {
        std::cerr << "The Bureaucrat's given value is invalid" << std::endl;
        return 0;
    }
    return 0;
}