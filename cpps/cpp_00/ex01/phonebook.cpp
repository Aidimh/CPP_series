#include "phonebook.hpp"
#include <iomanip>

int prompt_flag = false;

PhoneBook::PhoneBook()
{
    index = 0;
    total = 0;
}

void Contact::display_contact() const
{
    std::cout << "👤 : Contact's first name : " << first_name << std::endl;
    std::cout << "👤 : Contact's last name : " << last_name << std::endl;
    std::cout << "👤 : Contact's nickname : " << nickname << std::endl;
    std::cout << "📞 : Contact's phone number : " << phone_num << std::endl;
    std::cout << "🤫 : Contact's darkest secret : " << darkest_secret << std::endl;
}

void PhoneBook::display_contact_infos(int contact_index) const
{
    if (contact_index >= 0 && contact_index < total)
        contacts[contact_index].display_contact();
    else
        std::cout << "Invalid contact index." << std::endl;
}

void Contact::display_member(int member_id) const
{
    if (member_id == 0)
        std::cout << first_name;
    else if (member_id == 1)
        std::cout << last_name;
    else if (member_id == 2)
        std::cout << nickname;
}

void Contact::set_infos()
{
    std::string input;

    while (true)
    {
        std::cout << "Enter first name : ";
        if (!(std::getline(std::cin, input)))
        {
            std::cout << std::endl;
            prompt_flag = true;
            return;
        }
        if (!input.empty())
        {
            first_name = input;
            break;
        }
        else
            std::cout << "this field cannot be empty try again !" << std::endl;
    }
    while (true)
    {
        std::cout << "Enter the last name : ";
        if (!(std::getline(std::cin, input)))
        {
            std::cout << std::endl;
            prompt_flag = true;
            return;
        }
        if (!input.empty())
        {
            last_name = input;
            break;
        }
        else
            std::cout << "this field cannot be empty try again !" << std::endl;
    }
    while (true)
    {
        std::cout << "Enter the nickname : ";
        if (!(std::getline(std::cin, input)))
        {
            std::cout << std::endl;
            prompt_flag = true;
            return;
        }
        if (!input.empty())
        {
            nickname = input;
            break;
        }
        else
            std::cout << "this field cannot be empty try again !" << std::endl;
    }
    while (true)
    {
        std::cout << "Enter the phone number : ";
        if (!(std::getline(std::cin, input)))
        {
            std::cout << std::endl;
            prompt_flag = true;
            return;
        }
        if (!input.empty())
        {
            phone_num = input;
            break;
        }
        else
            std::cout << "this field cannot be empty try again !" << std::endl;
    }
    while (true)
    {
        std::cout << "Enter the darkest secret : ";
        if (!(std::getline(std::cin, input)))
        {
            std::cout << std::endl;
            prompt_flag = true;
            return;
        }
        if (!input.empty())
        {
            darkest_secret = input;
            break;
        }
        else
            std::cout << "this field cannot be empty try again !" << std::endl;
    }
}

void PhoneBook::add_contact()
{
    std::cout << "📋 : adding contact infos :" << std::endl;
    contacts[index].set_infos();
    index = (index + 1) % 8;
    if (total < 8)
        total++;
}

void Contact::display_char(int member_id) const
{
    std::string str;
    
    if (member_id == 0)
        str = first_name;
    else if (member_id == 1)
        str = last_name;
    else if (member_id == 2)
        str = nickname;
    
    if (str.length() > 10)
    {
        size_t i = 0;
        while ( i < 9)
        {
            std::cout << str[i];
            i++;
        }
        std::cout << ".";
    }
    else
    {
        std::cout << std::setw(10) << str;
    }
}

void PhoneBook::display_table() const
{
    int i = 0;
    while (i < 45)
    {
        std::cout << "-";
        i++;
    }
    std::cout << std::endl;
    
    std::cout << "|" << std::setw(10) << "index" << "|"
              << std::setw(10) << "first name" << "|"
              << std::setw(10) << "last name" << "|"
              << std::setw(10) << "nickname" << "|" << std::endl;
}

void PhoneBook::search_contact() const
{

    std::string input;

    if (total == 0)
    {
        std::cout << "Phonebook is empty ⚠️" << std::endl;
        return;
    }
    
    display_table();
    
    int j = 0;
    while (j < total)
    {
        for (int i = 0; i < 45; i++)
            std::cout << "-";
        std::cout << std::endl;
        std::cout << "|" << std::setw(10) << j << "|";
        contacts[j].display_char(0);
        std::cout << "|";
        contacts[j].display_char(1);
        std::cout << "|";
        contacts[j].display_char(2);
        std::cout << "|" << std::endl;
        j++;
    }
    int i = 0;
    while (i < 45)
    {
        std::cout << "-";
        i++;
    }
    std::cout << std::endl;
    std::cout << "Enter an index: ";
    int input_index;

    while (true)
    {
        if (!std::getline(std::cin, input))
        {
            prompt_flag = true;
            std::cout << std::endl;
            return;
        }
        if (input.empty())
        {
            std::cout << "Invalid input. Try again!" << std::endl;
            continue;
        }
        bool is_valid = true;
        size_t i = 0;
        while (i < input.length())
        {
            if (input[i] < '0' || input[i] > '9')
            {
                is_valid = false;
                break;
            }
            i++;
        }
        
        if (!is_valid)
        {
            std::cout << "Invalid input. Only numbers allowed. Try again!" << std::endl;
            continue;
        }
        input_index = 0;
        for (size_t i = 0; i < input.length(); i++)
        {
            input_index = input_index * 10 + (input[i] - '0');
        }
        if (input_index < 0 || input_index >= total)
        {
            std::cout << "Index out of range. Choose from 0 to " << (total - 1) << ". Try again!" << std::endl;
            continue;
        }
        break;
    }
    display_contact_infos(input_index);
    prompt_flag = false;
}