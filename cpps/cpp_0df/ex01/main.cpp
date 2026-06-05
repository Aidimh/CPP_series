#include "iter.hpp"

int main()
{
    // std::string* str_array = new std::string[3];

    // str_array[0] = "Quantum";
    // str_array[1] = "Plyometrics";
    // str_array[2] = "Makefile";

    // iter(str_array, 3, print_elements<std::string>);

    // delete[] str_array;
    int int_arr[5] = {10, 20, 30, 40, 50};

    double double_arr[5] = {3.14, 2.71, 1.41, 1.61, 0.57};

    char char_arr[5] = {'A', 'B', 'C', 'D', 'E'};

    bool bool_arr[5] = {true, false, true, true, false};

    std::string str_arr[5] = {"Tokyo", "London", "Marrakesh", "New-york", "Berlin"};

    int v1 = 1, v2 = 2, v3 = 3, v4 = 4, v5 = 5;
    int* ptr_arr[5] = {&v1, &v2, &v3, &v4, &v5};

    float float_arr[5] = {1.5f, 2.5f, 3.5f, 4.5f, 5.5f};

    iter(float_arr, 5, print_elements<float>);
    std::cout << std::endl;
    iter(int_arr, 5, print_elements<int>);
    std::cout << std::endl;
    iter(double_arr, 5, print_elements<double>);
    std::cout << std::endl;
    iter(char_arr, 5, print_elements<char>);
    std::cout << std::endl;
    iter(str_arr, 5, print_elements<std::string>);
    std::cout << std::endl;
    iter(bool_arr, 5, print_elements<bool>);
    std::cout << std::endl;
    iter(ptr_arr, 5, print_elements<int*>);
}