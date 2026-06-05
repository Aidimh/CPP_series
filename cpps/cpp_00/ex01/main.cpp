#include "phonebook.hpp"
#include <limits>

int     main()
{
    PhoneBook pb;
    std::string command;
    std::cout << "Welcome to your safe and reliable PhoneBook database !" << std::endl;
    while (1)
    {
        if (!prompt_flag)
            std::cout << "▶️ : Enter a command (ADD, SEARCH, EXIT)" << std::endl;
        if (!(std::cin >> command))
        {
            std::cout << "⚠️ : EOF recieved (aka Ctrl+d), exiting program..." << std::endl;
            return (1);
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (command.empty())
            continue;
        if (command == "ADD")
            pb.add_contact();
        else if (command == "SEARCH")
            pb.search_contact();
        else if (command == "EXIT")
            break;
        else
            std::cout << "Invalid command, try again" << std::endl;
    }
    return (0);
}