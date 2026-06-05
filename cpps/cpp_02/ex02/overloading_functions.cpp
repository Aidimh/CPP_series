#include "Fixed.hpp"

bool    Fixed::operator>(const Fixed &other) const
{
    if (this->raw_value > other.raw_value)
        return true;
    return false;
}

bool    Fixed::operator<(const Fixed &other) const
{
    if (this->raw_value < other.raw_value)
        return true;
    return false;
}

bool    Fixed::operator==(const Fixed &other) const
{
    if (this->raw_value == other.raw_value)
        return true;
    return false;
}

bool    Fixed::operator!=(const Fixed &other) const
{
    if (this->raw_value != other.raw_value)
        return true;
    return false;
}



bool    Fixed::operator<=(const Fixed &other) const
{
    if (this->raw_value <= other.raw_value)
        return true;
    return false;
}

bool    Fixed::operator>=(const Fixed &other) const
{
    if (this->raw_value >= other.raw_value)
        return true;
    return false;
}

Fixed& Fixed::operator++(void)
{
    this->raw_value++;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed old = *this;
    this->raw_value++;
    return (old);
}

Fixed&  Fixed::operator--(void)
{
    this->raw_value--;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed old = *this;
    this->raw_value--;
    return (old);
}

Fixed   Fixed::operator+(const Fixed &other) const
{
    Fixed result;
    result.raw_value = this->raw_value + other.raw_value;
    return (result);
}

Fixed   Fixed::operator-(const Fixed &other) const
{
    Fixed result;
    result.raw_value = this->raw_value - other.raw_value;
    return result;
}

Fixed   Fixed::operator*(const Fixed &other) const
{
    Fixed result;
    result.raw_value = (this->raw_value * other.raw_value) / (1 << fracs_bits);
    return result;
}

Fixed   Fixed::operator/(const Fixed &other) const
{
    Fixed result;
    result.raw_value = this->raw_value / other.raw_value;
    return result;
}