#include <iostream>
#include <vector>
#include <deque>
#include <cstdlib>
#include <exception>
#include <algorithm>


class Span
{
    public:
        class LowSize : public std::exception
        {
            public:
                const char* what() const throw();
        };
        class vectorIsFull : public std::exception
        {
            public:
                const char* what() const throw();
        };
        Span(unsigned int N);
        Span(const Span& other);
        Span&operator=(const Span& other);
        ~Span();
        void    sortContainer();
        unsigned int shortestSpan() const;
        unsigned int longestSpan();
        void    addNumber(int NumToAdd);
        void    fillContainer();
        void    printContainer();
    private:
        std::deque<int> Container;
        int size;
        int filled_indexes;
};