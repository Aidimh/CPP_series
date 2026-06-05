#include "BitcoinExchange.hpp"


int main (int ac, char **av)
{
    try
    {
        if (!av || !av[1])
            throw errors::file_no_exist();
        if (ac != 2)
            throw errors::invalid_args();
        std::fstream file(av[1]);
        if (file.peek() == EOF)
            throw errors::file_is_empty();
        std::string line;
        std::getline(file, line);
        if (line[0] == '\0')
            throw errors::file_is_empty();
        if (line != "date | value")
            throw errors::header_line_missing();
        std::cout << line << std::endl;
        while (std::getline(file, line))
        {
            if (line.empty())
                continue;
            try
            {
                Process_line(line);
                get_exchange_rate(line);
                size_t i = 0;
                while (i < 10)
                {
                    std::cout << line[i];
                    i++;
                }
                std::cout << " => " << date::value << " = " << date::exchange_rate * date::value << std::endl;
            }
            catch(const std::invalid_argument& e)
            {
                std::cerr << "Format Error: Input line contains non-numeric characters where a digit was expected !." << std::endl;
            }
            catch (const std::out_of_range& e)
            {
                std::cerr << e.what() << std::endl;
            }
            catch (const errors::negative_date& e)
            {
                std::cerr << e.what() << "\n";
            }
            catch(const std::exception& e)
            {
                std::cerr << e.what() << line << '\n';
            }
        }
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return 0;
}