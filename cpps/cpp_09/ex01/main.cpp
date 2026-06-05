#include "RPN.hpp"

int main(int ac, char **av)
{
    try
    {
        if (ac != 2)
        {
            std::cerr << "Error : Program Accepts one argument !." << std::endl;
            return 1;
        }
        std::cout << calculate(av[1]) << std::endl;
        // av++;
        // ac++;
        // std::cout << calculate("8 9 * 9 - 9 - 9 - 4 - 1 +") << std::endl;
        // std::cout << "hello\n";
        // // 2. The "Segfault Case" (Underflow)
        // std::cout << calculate("5 7 * - 4");
        // std::cout << "hello\n";
        
        // // 3. The "Leftover" Case (Overflow)
        // std::cout << calculate("10 5 + 20") << std::endl;
        // std::cout << "hello\n";
        
        // // 4. Division by Zero
        // std::cout << calculate("0 10 /") << std::endl;
        // std::cout << "hello\n";
        
        // // 5. Negative Numbers
        // std::cout << calculate("-5 10 +") << std::endl;
        // std::cout << "hello\n";

        // // 6. Illegal Characters
        // std::cout << calculate("5 a +") << std::endl;
        // std::cout << "hello\n";
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return 0;
}