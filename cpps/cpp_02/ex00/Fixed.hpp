#ifndef H_FIXED_H
#define H_FIXED_H

#define ERROR 1
#define SUCCESS 0

#include <iostream>

class Fixed
{
    public:
        Fixed(const Fixed &other);
        Fixed();
        Fixed(int value);
        Fixed &operator=(const Fixed &other);
        int getRawBits(void) const;
        void    setRawBits(int const raw);
        ~Fixed();
    private:
        int raw_value;
        static const int frac_bits;
};

#endif