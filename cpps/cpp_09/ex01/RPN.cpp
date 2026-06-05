#include "RPN.hpp"


bool    if_equal_to_any_operand(char c)
{
    return (c == '+' || c == '-' || c == '/' || c == '*' || c == ' ' || c == '\t');
}

bool    operand_exists(std::string expression)
{
    size_t i = 0;
    while (i < expression.size())
    {
        if ((expression[i] == '-' || expression[i] == '+' || expression[i] == '/' || expression[i] == '*'))
            return true;
        i++;
    }
    return false;
}

int calculate(std::string expression)
{
    std::stack<int> s;
    std::stringstream ss(expression);
    std::string token;
    size_t pos = expression.find('(');
    size_t pos1 = expression.find(')');
    bool    operand = operand_exists(expression);

    if (!operand)
        throw errors::no_operand();
    
    if (pos != std::string::npos || pos1 != std::string::npos)
        throw errors::basic_error();
    while (ss >> token)
    {
        std::cout << token << std::endl;
        if (isdigit(token[0]))
        {
            s.push(atoi(token.c_str()));
            if (s.top() < 0)
                throw errors::not_positive();
        }
        else
        {
            if (token == "+" || token == "-" || token == "/" || token  == "*")
            {
                if (s.size() < 2)
                    throw errors::invalid_expression();
            }
            double val1 = s.top(); s.pop();
            double val2 = s.top(); s.pop();
            if (token == "+")
                s.push(val2 + val1);
            else if (token == "-")
                s.push(val1 - val2);
            else if (token == "*")
                s.push(val2 * val1);
            else if (token == "/") 
            {
                if (val1 == 0)
                    throw errors::devision_by_zero();
                if (val2 == 0)
                    return 0;
                double result = (val2 / val1);
                if (result > INT_MAX)
                    throw std::out_of_range("Error: A number doesn't fit within the int range !.");
                s.push(val1 / val2);
            }
        }
    }
    return (s.top());
}
