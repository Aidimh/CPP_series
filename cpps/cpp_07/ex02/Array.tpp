int total_size = 0;
template <typename T>

Array<T>::Array(unsigned int n)
{
    _size = n;
    total_size = _size;
    if (n)
        data = new T[n];
    else
        data = NULL;
}

template <typename T>
Array<T>::Array()
{
    data = new T[0];
}

template <typename T>
Array<T>::Array(const Array& other)
{
    size_t i = 0;
    _size = other._size;
    data = new T[_size];
    while (i < _size)
    {
        data[i] = other.data[i];
        i++;
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    int i = 0;
    if (this != &other)
    {
        delete[] data;
        _size = other._size;
        data = new T[_size];
        while (i < _size)
        {
            data[i] = other.data[i];
            i++;
        }
    }
    return *this;
}

template <typename T>
unsigned int Array<T>::size() const
{
    return _size;
}

template <typename T>
const T& Array<T>::operator[] (unsigned int index) const
{
    if (index >= _size)
        throw outOfBound();
    return data[index];
}

template <typename T>
T& Array<T>::operator[] (unsigned int index)
{
    if (index >= _size)
        throw outOfBound();
    return data[index];
}

template <typename T>
Array<T>::~Array()
{
    delete[] data;
}