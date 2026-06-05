#include "Array.hpp"

int main()
{
    // int *a = new int();
    // std::cout << *a << std::endl;
    try
    {
        Array<int> int_array(4);
        Array<float> float_array(1);
        Array<std::string> str_array(3);
        // Int Array
        for (unsigned int i = 0; i < 4; i++) int_array[i] = i * 10;

        // Float Array
        float_array[0] = 42.42f;

        // String Array
        // str_array[-1] = "fofo";
        str_array[0] = "Hello";
        str_array[1] = "C++";
        str_array[2] = "Templates";
        // str_array[3] = "gogo";
        // std::cout << str_array[-1] << std::endl;
        std::cout << int_array.size() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
        if (total_size > 0)
        {
            std::cout << "Total size of the array is : " << total_size << std::endl;
            std::cout << "Allowed accessible indexs are from : 0 -> " << total_size - 1 << std::endl;
        }
        else
            std::cout << "Size cannot be negative !" << std::endl;
    }
}