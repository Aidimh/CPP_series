template <typename T>

void easyfind(T& array, int toFind)
{
    size_t i = 0;
    size_t size = (sizeof(array) / sizeof(array[0]));
    while (i < size - 1)
    {
        if (array[i] == toFind)
        {
            throw ValueWasFound();
            break;
        }
        i++;
    }
    if (i == size - 1)
        throw ValueWasntFound();
}