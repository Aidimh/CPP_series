#ifndef H_FIXED_H
#define H_FIXED_H

#include <iostream>
#include <cmath>
#include <sstream>
#include <cstdlib>

class Fixed
{
    public:
        Fixed();
        Fixed(float floatNum);
        Fixed(int intValue);
        Fixed(const Fixed &other);
        Fixed &operator=(const Fixed &other);
        int    getRawBits(void) const;
        float   toFloat(void) const;
        int     toInt(void) const;
        void    setRawBits(const int newRawValue);
        static Fixed& min(const Fixed &a, const Fixed &b);
        static Fixed& max(const Fixed &a, const Fixed &b);
        static Fixed& min(Fixed &a, Fixed &b);
        static Fixed& max(Fixed &a, Fixed &b);
        bool operator>(const Fixed &other) const;
        bool operator<(const Fixed &other) const;
        bool operator!=(const Fixed &other) const;
        bool operator<=(const Fixed &other) const;
        bool operator>=(const Fixed &other) const;
        bool operator==(const Fixed &other) const;
        Fixed operator+(const Fixed &other) const;
        Fixed operator-(const Fixed &other) const;
        Fixed operator*(const Fixed &other) const;
        Fixed operator/(const Fixed &other) const;
        Fixed& operator++(void);
        Fixed operator++(int);
        Fixed& operator--(void);
        Fixed operator--(int);
        ~Fixed();
    private:
        int raw_value;
        static const int fracs_bits = 8;
};

std::ostream &operator<<(std::ostream &out, const Fixed &obj);

#endif