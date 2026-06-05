#include "RPN.hpp"


const char* errors::empty_args::what() const throw()
{
    return "Error: No args were provided !.";
}

const char* errors::basic_error::what() const throw()
{
    return "Error";
}

const char* errors::invalid_expression::what() const throw ()
{
    return "Error: Invalid expression (not enough operands) !.";
}

const char* errors::no_operand::what() const throw()
{
    return "Error: No operand was found !.";
}

const char* errors::devision_by_zero::what() const throw()
{
    return "Error: Devision by zero is impossible !.";
}

const char* errors::not_positive::what() const throw()
{
    return "Error: Negative numbers are not allowed";
}

const char* errors::strange_character::what() const throw()
{
    return "Error: Non digit character was found !.";
}