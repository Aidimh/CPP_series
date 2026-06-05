#include "Fixed.hpp"

int main(void)
{
    Fixed a;
    Fixed const b( 10 );
    Fixed const c( 42.42f );
    Fixed const d( b );
    a = Fixed( 1234.4321f );
    std::cout << "a is " << a << std::endl;
    std::cout << "b is " << b << std::endl;
    std::cout << "c is " << c << std::endl;
    std::cout << "d is " << d << std::endl;
    std::cout << "a is " << a.toInt() << " as integer" << std::endl;
    std::cout << "b is " << b.toInt() << " as integer" << std::endl;
    std::cout << "c is " << c.toInt() << " as integer" << std::endl;
    std::cout << "d is " << d.toInt() << " as integer" << std::endl;
    return 0;
}

// #include "Fixed.hpp"
// #include <iostream>

// int main(void)
// {
//     // Test default constructor
//     Fixed a;
//     std::cout << "a is " << a << std::endl;
//     std::cout << "a as int: " << a.toInt() << std::endl;

//     // Test constructor from int
//     Fixed b(10);
//     std::cout << "b is " << b << std::endl;
//     std::cout << "b as int: " << b.toInt() << std::endl;

//     // Test constructor from float
//     Fixed c(42.42f);
//     std::cout << "c is " << c << std::endl;
//     std::cout << "c as int: " << c.toInt() << std::endl;

//     // Test copy constructor
//     Fixed d(b);
//     std::cout << "d is " << d << std::endl;
//     std::cout << "d as int: " << d.toInt() << std::endl;

//     // Test copy assignment operator
//     Fixed e;
//     e = c;
//     std::cout << "e is " << e << std::endl;
//     std::cout << "e as int: " << e.toInt() << std::endl;

//     // Test toString()
//     std::cout << "c as string: " << c.toString() << std::endl;

//     return 0;
// }