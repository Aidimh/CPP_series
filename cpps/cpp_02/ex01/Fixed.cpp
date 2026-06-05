#include "Fixed.hpp"

const int Fixed::frac_bits = 8;

Fixed::Fixed()
{
    raw_value = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    raw_value = other.raw_value;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        this->raw_value = other.raw_value;
    return (*this);
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits called" << std::endl;
    return (raw_value);
}

void Fixed::setRawBits(int const raw)
{
    this->raw_value = raw;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(int int_param)
{
    raw_value = (int_param << frac_bits);
    std::cout << "Int Constructor called" << std::endl;
}

Fixed::Fixed(float num)
{
    raw_value = static_cast<int>(roundf(num * (1 << frac_bits)));
    std::cout << "Float Constructor called" << std::endl;
}

float Fixed::toFloat(void) const
{
    return (static_cast<float>(raw_value) / (1 << frac_bits));
}

int Fixed::toInt(void) const
{
    return (raw_value >> frac_bits);
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}

