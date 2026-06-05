#include <iostream>
#include <cstdlib>
#include <deque>

template <typename T>

class MutantStack
{
    public :
        MutantStack();
        MutantStack(const MutantStack& other);
        MutantStack&operator=(const MutantStack& other);
        ~MutantStack();
        void    push(T data);
        void    pop();
        T&      top();
        const T& top() const;
        bool    empty() const;
        size_t  size() const;
        void    swap(MutantStack& other);
        typedef typename std::deque<T>::iterator iterator;
        typedef typename std::deque<T>::const_iterator const_iterator;

        iterator    begin();
        iterator    end();
        const_iterator  begin() const;
        const_iterator  end() const;
    private:
        std::deque<T> Container;

};

#include "MutantStack.tpp"