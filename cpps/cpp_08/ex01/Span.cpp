#include "Span.hpp"

const char* Span::LowSize::what() const throw()
{
    return "Container size is too low";
}

void    Span::printContainer()
{
    int i = 0;
    while (i < size)
    {
        std::cout << Container[i] << std::endl;
        i++;
    }
}

void    Span::fillContainer()
{
    if (filled_indexes == size)
        throw vectorIsFull();
    auto iter = Container.begin();
    while (iter != Container.end())
    {
        *iter = rand();
        iter++;
    }
    filled_indexes = size;
}

const char* Span::vectorIsFull::what() const throw()
{
    return "Container reached maximum elements capacity . can't add anymore elements to it";
}

void    Span::sortContainer()
{
    std::sort(Container.begin(), Container.end());
}

Span::Span(unsigned int N) : Container(N, 0) , size(N), filled_indexes(0){}

Span::~Span(){}

Span::Span(const Span& other)
{
    this->Container = other.Container;
}

unsigned int Span::shortestSpan() const
{
    if (size < 2)
        throw LowSize();
    int i = size - 1;
    unsigned int min_diff = Container[1] - Container[0];
    unsigned int diff;
    while (i > 0)
    {
        diff = Container[i] - Container[i - 1];
        if (diff < min_diff)
            min_diff = diff;
        i--; 
    }
    return min_diff;
}

void   Span::addNumber(int NumtoAdd)
{
    if (filled_indexes == (size))
        throw vectorIsFull();
    else
        Container[filled_indexes] = NumtoAdd;
    filled_indexes++;
}

unsigned int Span::longestSpan()
{
    sortContainer();
    if (size < 2)
        throw LowSize();
    unsigned int max_diff = *(Container.end() - 1) - *Container.begin();
    return max_diff;
}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
        Container = other.Container;
    return *this;
}