#include "BitcoinExchange.hpp"

const char* errors::file_is_empty::what() const throw()
{
    return "The file given is empty !!";
}

const char* errors::invalid_args::what() const throw()
{
    return "Program accepts only one arg !!";
}

const char* errors::file_no_exist::what() const throw()
{
    return "Missing file argument !!";
}


const char* errors::bad_input::what() const throw()
{
    return "Error: Bad input => ";
}

const char* errors::outdated::what() const throw()
{
    std::time_t time = std::time(NULL);
    std::tm* now = std::localtime(&time);
    int year = now->tm_year + 1900;
    std::cerr << "Invalid Date Constraints:\n";
    std::cerr << "  - Year: 2009 to ";
    std::cerr << year << std::endl;
    return  "  - Month: 01 to 12\n"
            "  - Day: 01 to 31";
}

const char* errors::header_line_missing::what() const throw()
{
    return "Error: Header line missing ('date | value')";
}

const char* errors::negative_date::what() const throw()
{
    return "Invalid input: negative values are not allowed for date or value.";
}

const char* errors::invalid_exchange_value::what() const throw()
{
    return "Format Error: Input line contains non-numeric character where a digit was expected !.";
}

const char* errors::no_value::what() const throw()
{
    return "Error: No exchange value was given";
}

const char* errors::bad_value::what() const throw()
{
    return "Error: Bad value format !";
}

const char* errors::dup_value::what() const throw()
{
    return "Error: Exchange value is duplicated !.";
}

