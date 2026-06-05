#include "ScalarConverter.hpp"

// const char* ScalarConverter::outOfRange::what() const throw()
// {
//     return "given value is Out of range";
// }

ScalarConverter::ScalarConverter(){}
ScalarConverter::ScalarConverter(const ScalarConverter& other) {}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
    if (this != &other)
        *this = other;
    return *this;
}

ScalarConverter::~ScalarConverter(){}

const char* ScalarConverter::empty::what() const throw()
{
    return "Expression is empty";
}

void parsePseudo(const std::string& expression)
{
    int i;
    std::cout << "char : impossible" << std::endl;
    std::cout << "int : impossible" << std::endl;

    if (expression == "nan")
    {
        std::cout << "float : " << "nanf" << std::endl;
        std::cout << "double : " << expression << std::endl;
    }
    else if (expression == "nanf")
    {
        std::cout << "float : " << expression << std::endl;
        std::cout << "double : " << "nan" << std::endl; 
    }
    else if (expression == "inff")
    {
        std::cout << "float : " << expression << std::endl;
        std::cout << "double : " << "inf" << std::endl;
    }
    else if (expression == "+inff")
    {
        std::cout << "float : " << expression << std::endl;
        std::cout << "double : " << "+inf" << std::endl;
    }
    else if (expression == "-inff")
    {
        std::cout << "float : " << expression << std::endl;
        std::cout << "double : " << "-inf" << std::endl;
    }
    else if (expression == "-nanf" || expression == "+nanf")
    {
        std::cout << "float : " << "nanf" << std::endl;
        std::cout << "double : " << "nan" << std::endl;
    }
    else if (expression == "+nan" || expression == "-nan")
    {
        std::cout << "float : " << "nanf" << std::endl;
        std::cout << "double : " << "nan" << std::endl;
    }
    else if (expression == "-inf")
    {
        std::cout << "float : " << "-inff" << std::endl;
        std::cout << "double : " << expression << std::endl;
    }
    else if (expression == "+inf")
    {
        std::cout << "float : " << "+inff" << std::endl;
        std::cout << "double : " << expression << std::endl; 
    }
    else if (expression == "inf")
    {
        std::cout << "float : " << "inff" << std::endl;
        std::cout << "double : " << expression << std::endl;
    }
}

void parseFloat(const std::string& expression)
{
    int i = 0;
    float fl = std::stof(expression);
    double db = static_cast<double>(fl);
    int nb = 0;
    bool int_possible = (fl >= static_cast<float>(INT32_MIN) && fl < static_cast<float>(INT32_MAX));
    if (int_possible)
        nb = static_cast<int>(fl);
    if (!int_possible) {
        std::cout << "char : impossible" << std::endl;
    } else if (nb >= 32 && nb <= 126) {
        std::cout << "char : '" << static_cast<char>(nb) << "'" << std::endl;
    } else {
        std::cout << "char : Non displayable" << std::endl;
    }
    if (int_possible)
        std::cout << "int : " << nb << std::endl;
    else
        std::cout << "int : impossible" << std::endl;
    std::cout << "float : " << fl << 'f' << std::endl;
    std::cout << "double : " << db << std::endl; 
}

void parseChar(const std::string& expression)
{
    char c = expression[1];
    int nb = static_cast<int>(c);
    float fl = static_cast<float>(c);
    double db = static_cast<double>(c);
    if (!(expression[1] >= 32 && expression[1] <= 126))
        std::cerr << "char : Non displayable⚠️" << std::endl;
    else
        std::cout << "char : " << expression << std::endl;
    std::cout << "int : " << nb << std::endl;
    std::cout << "float : " << fl << 'f' << std::endl;
    std::cout << "double : " << db << std::endl;
}

void parseDouble(const std::string& expression)
{
    double db = std::stod(expression);
    bool int_possible = true;
    float fl = static_cast<float>(db);

    if (db > INT32_MAX || db < INT32_MIN)
        int_possible = false;
    int nb = 0;
    if (int_possible)
        nb = static_cast<int>(db);
    bool char_displayable = (int_possible && (nb >= 32 && nb <= 126));
    if (nb < 0 || nb > 127)
        std::cout << "char : impossible" << std::endl;
    else if (char_displayable)
        std::cout << "char : '" << static_cast<char>(nb) << "'" << std::endl;
    else
        std::cout << "char : Non displayable⚠️" << std::endl;
    if (int_possible)
        std::cout << "int : " << nb << std::endl;
    else
        std::cout << "int : impossible" << std::endl;

    std::cout << "float : " << fl << 'f' << std::endl;
    std::cout << "double : " << db << std::endl;
}

void parseInt(const std::string& expression)
{
    int i = 0;

    long long result = 0;
    int sign = 1;
    if (expression[0] == '-' || expression[0] == '+')
        i++;
    if (expression[0] == '-')
        sign *= -1;
    while (i < expression.length())
    {
        result = result * 10 + (expression[i] - 48);
        i++;
    }
    result = result * sign;
    char c = static_cast<char>(result);
    double db = static_cast<double>(result);
    float fl = static_cast<float>(result);
    if (result >= 32 && result <= 126)
        std::cout << "char : " << '\'' << c << '\'' << std::endl;
    else
        std::cout << "char : Non displayable⚠️" << std::endl;
    if (result > INT32_MAX || result < INT32_MIN)
        std::cout << "int : Non displayable⚠️" << std::endl;
    else
        std::cout << "int : " << result << std::endl;
    std::cout << "float : " << fl << 'f' << std::endl;
    std::cout << "double : " << db << std::endl;
}

void ScalarConverter::convert(const std::string& expression)
{
    std::cout << std::fixed << std::setprecision(1);
    int i = 0;

    if (expression.empty())
        throw empty();
    else if (expression == "inff" || expression == "+inff" || expression == "-inff"
        || expression == "nanf" || expression == "-nanf" || expression == "+nanf"
        || expression == "nan" || expression == "-inf" || expression == "+inf"
        || expression == "inf" || expression == "+nan" || expression == "-nan")
    {
        parsePseudo(expression);
        return;
    }
    else if (expression.back() == 'f')
    {
        parseFloat(expression);
        return ;
    }
    else if (expression.length() == 3 && expression[0] == '\'' && expression[2] == '\'')
    {
        parseChar(expression);
        return;
    }
    else if (expression.find('.') != std::string::npos)
    {
        parseDouble(expression);
        return;
    }
    else
    {
        parseInt(expression);
        return ;
    }
}