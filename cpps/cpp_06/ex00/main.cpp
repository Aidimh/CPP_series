#include <iostream>
#include "ScalarConverter.hpp"
#include <limits>

int main(int ac, char **av)
{
    try
    {
        ScalarConverter::convert(av[1]);

                // ── Normal finite float literals ────────────────────────────────────────
        // std::cout << "=== Normal finite floats ===" << std::endl;
        // // ScalarConverter::convert("0.0f");
        // // ScalarConverter::convert("42.0f");
        // // ScalarConverter::convert("-42.0f");
        // // ScalarConverter::convert("3.14159f");
        // // ScalarConverter::convert("-3.14159f");
        // // ScalarConverter::convert("42.f");      // decimal point but no fractional digits
        // // ScalarConverter::convert(".5f");       // no leading digit
        // // ScalarConverter::convert("0.f");
        // ScalarConverter::convert("2147483647.0f");  // large value near int max

        // // ── Int values cases normal ────────────────────────────────────────────

        // std::cout << "=== Int values test ===" << std::endl;
        // ScalarConverter::convert("34");
        // ScalarConverter::convert("234563456745");
        // ScalarConverter::convert("232");
        // ScalarConverter::convert("-2354565");
        // ScalarConverter::convert("000");

        // // ── Edge cases near type boundaries ─────────────────────────────────────
        // std::cout << "\n=== Edge cases ===" << std::endl;
        // ScalarConverter::convert("127.0f");    // max positive signed char
        // ScalarConverter::convert("128.0f");    // overflows signed char
        // ScalarConverter::convert("31.0f");     // below displayable char range
        // ScalarConverter::convert("32.0f");     // space (first displayable)
        // ScalarConverter::convert("126.0f");    // '~' (last displayable)
        // ScalarConverter::convert("127.0f");    // DEL (non-displayable)

        // // ── Double cases near type boundaries ─────────────────────────────────────
        // std::cout << "\n=== Double cases ===" << std::endl;
        // ScalarConverter::convert("127.0");    // max positive signed char
        // ScalarConverter::convert("128.0");    // overflows signed char
        // ScalarConverter::convert("31.0");     // below displayable char range
        // ScalarConverter::convert("32.0");     // space (first displayable)
        // ScalarConverter::convert("126.0");    // '~' (last displayable)
        // ScalarConverter::convert("127.0");    // DEL (non-displayable)

        // // ── Chars values normal──────────────────────────────────────────────────

        // std::cout << "\n=== Chars Values normal ===" << std::endl;
        // ScalarConverter::convert("'a'");

        // // ── Pseudo-literals (infinity) ──────────────────────────────────────────
        // std::cout << "\n=== Infinity pseudo-literals ===" << std::endl;
        // ScalarConverter::convert("nan");
        // ScalarConverter::convert("nanf");
        // ScalarConverter::convert("+nan");
        // ScalarConverter::convert("+nanf");
        // ScalarConverter::convert("-nan");
        // ScalarConverter::convert("-nanf");
        // ScalarConverter::convert("inf");
        // ScalarConverter::convert("inff");
        // ScalarConverter::convert("+inf");
        // ScalarConverter::convert("+inff");
        // ScalarConverter::convert("-inf");
        // ScalarConverter::convert("-inff");

        // // ── Pseudo-literals (NaN) ───────────────────────────────────────────────
        // std::cout << "\n=== NaN pseudo-literals ===" << std::endl;
        // ScalarConverter::convert("nanf");      // quiet NaN (no sign)
        // ScalarConverter::convert("+nanf");     // sign typically ignored for NaN
        // ScalarConverter::convert("-nanf");     // sign typically ignored for NaN

        // // ── Minimal/zero values ─────────────────────────────────────────────────
        // std::cout << "\n=== Zero values ===" << std::endl;
        // ScalarConverter::convert("0.0f");
        // ScalarConverter::convert("-0.0f");     // signed zero (treated as 0.0f)
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}