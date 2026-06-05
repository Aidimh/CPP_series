#include "Fixed.hpp"

const int Fixed::fracs_bits = 8;

Fixed::Fixed()
{
    raw_value = 0;
    // std::cout << "Default constructor called" << std::endl;
    return ;
}

Fixed::Fixed(const Fixed &other)
{
    // std::cout << "copy Constructor called" << std::endl;
    raw_value = other.raw_value;
}

Fixed   &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment constructor called" << std::endl;
    if (this != &other)
        this->raw_value = other.raw_value;
    return (*this);
}

Fixed::Fixed(int intValue)
{
    raw_value = (intValue << fracs_bits);
    // std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float floatValue)
{
    raw_value = static_cast<int>(roundf(floatValue * (1 << fracs_bits)));
    // std::cout << "Float constructor called" << std::endl;
}

void    Fixed::setRawBits(const int raw)
{
    this->raw_value = raw;
}

int Fixed::getRawBits(void) const
{
    return (raw_value);
}

float Fixed::toFloat(void) const
{
    return (static_cast<float>(raw_value) / (1 << fracs_bits));
}

int Fixed::toInt(void) const
{
    return (raw_value >> fracs_bits);
}

Fixed::~Fixed()
{
    // std::cout << "Destructor called" << std::endl;
}

std::ostream &operator<<(std::ostream &out, const Fixed &obj)
{
    out << obj.toFloat();
    return out;
}

Fixed& Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a.toFloat() <= b.toFloat())
        return (const_cast<Fixed&>(a));
    return (const_cast<Fixed&>(b));
}

Fixed& Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a.toFloat() <= b.toFloat())
        return (const_cast<Fixed&>(b));
    return (const_cast<Fixed&>(a));
}
Fixed& Fixed::min(Fixed &a, Fixed &b)
{
    if (a.toFloat() <= b.toFloat())
        return (a);
    return (b);
}

Fixed& Fixed::max(Fixed &a, Fixed &b)
{
    if (a.toFloat() <= b.toFloat())
        return (b);
    return (a);
}

