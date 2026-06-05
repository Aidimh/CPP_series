#include "Harl.hpp"

void Harl::complain(std::string Level)
{
    void (Harl::*debug_ptr)(void);
    void (Harl::*error_ptr)(void);
    void (Harl::*info_ptr)(void);
    void (Harl::*warning_ptr)(void);
    int     i;

    debug_ptr = &Harl::debug;
    error_ptr = &Harl::error;
    warning_ptr = &Harl::warning;
    info_ptr = &Harl::info;

    i = 0;
    std::string complains[] = {"DEBUG", "ERROR", "WARNING", "INFO"};
    while (i < 4)
    {
        if (complains[i] == Level)
            break;
        i++;
    }
    switch (i)
    {
        case 0:
            (this->*debug_ptr)();
            break;
        case 1 :
            (this->*error_ptr)();
            break;
        case 2:
            (this->*warning_ptr)();
            break;
        case 3:
            (this->*info_ptr)();
            break;
        default:
            std::cout << "arg isn't available";
            break;
    }
}

void *ptr(int , int );



void Harl::debug(void)
{
    std::cout << "'DEBUG' level: " << std::endl;
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl;
    return ;
}

void Harl::error(void)
{
    std::cout << "'ERROR' level: " << std::endl;
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
    return ;
}

void Harl::warning(void)
{
    std::cout << "'WARNING' level: " << std::endl;
    std::cout << "I think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month." << std::endl;
    return ;
}

void Harl::info(void)
{
    std::cout << "'INFO' level: " << std::endl;
    std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
    return ;
}