#include "Fixed.hpp"

Fixed::Fixed()
{
    this->raw_value = 0;
    std::cout << "Default constructor called" << std::endl;
    return ;
}

Fixed::Fixed(int value)
{
    this->raw_value = value;
}

Fixed   &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        raw_value = other.getRawBits();
    return (*this);
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    raw_value = other.raw_value;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return raw_value;
}

void    Fixed::setRawBits(int const raw)
{
    this->raw_value = raw;
    return ;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}