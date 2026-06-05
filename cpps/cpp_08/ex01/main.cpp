#include <chrono>
#include "Span.hpp"

int main()
{
    Span obj(12);
    try
    {
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        // obj.addNumber(2);
        obj.fillContainer();
        // obj.addNumber(2); /*this is the 13th call . will throw a message here*/ 
        obj.printContainer();
        std::cout << "here is the shortest distance " << obj.shortestSpan() << std::endl;
        std::cout << "here is the Longest distance " << obj.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}