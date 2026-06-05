template <typename T>
MutantStack<T>::MutantStack(){}

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::begin()
{
    return Container.begin();
}


template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::end()
{
    return Container.end();
}

template <typename T>
typename MutantStack<T>::const_iterator MutantStack<T>::begin() const
{
    return Container.begin();
}

template <typename T>
typename MutantStack<T>::const_iterator MutantStack<T>::end() const
{
    return Container.end();
}

template<typename T>
MutantStack<T>::MutantStack(const MutantStack& other)
{
    this->Container = other.Container;
}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(const MutantStack& other)
{
    if (this != &other)
        this->Container = other.Container;
    return *this;
}

template <typename T>
MutantStack<T>::~MutantStack() {}


template <typename T>
void    MutantStack<T>::push(T data)
{
   Container.push_back(data);
}

template <typename T>
void    MutantStack<T>::pop()
{
    Container.pop_back();
}

template <typename T>
T& MutantStack<T>::top()
{
    return (Container.back());
} 

template <typename T>
const T& MutantStack<T>::top() const
{
    return (Container.back());
}

template <typename T>
bool    MutantStack<T>::empty() const
{
    return (Container.empty());
}

template <typename T>
size_t  MutantStack<T>::size() const
{
    return (Container.size());
}

template <typename T>
void    MutantStack<T>::swap(MutantStack& other)
{
    Container.swap(other.Container);
}

