#include "BitcoinExchange.hpp"

int date::year = 0;
int date::month = 0;
int date::day = 0;
double date::value = 1;
double date::exchange_rate = 1;

void get_exchange_rate(std::string raw_line)
{
    std::fstream DB("./data.csv");
    if (!DB.is_open())
        throw std::runtime_error("Error: Failed to open database file !.");
    std::string line, lower_closest_date, current_date, target_date, previous_line;
    target_date = raw_line.substr(0, 10);
    lower_closest_date = target_date;
    std::getline(DB,line);
    while (std::getline(DB, line))
    {
        current_date = line.substr(0,10);
        if (target_date == current_date)
        {
            date::exchange_rate = atof(line.data() + 11);
            return;
        }
        if (current_date > target_date)
        {
            date::exchange_rate = atof(previous_line.data() + 11);
            break;
        }
        lower_closest_date = current_date;
        previous_line = line;
    }
}

int parse_value(std::string value)
{
    if (!isdigit(value[0]))
        throw errors::bad_input();
    size_t i = 0;
    while (value[i])
    {
        if (value[i] == ' ' || value[i] == '\t')
        {
            while (value[i] == ' ' || value[i] == '\t')
                i++;
            if (isdigit(value[i]))
                return ERROR;
        }
        i++;
    }
    return SUCCESS;
}

void is_valid_date_value()
{
    if (!(date::value >= 0 && date::value <= INT_MAX))
        throw std::out_of_range("Range Error: The exchange value is too large for an int !.");
    if (date::value > 1000)
        throw std::out_of_range("Error: Exchange value must be always less or equal to 1000 !.");
    if ( date::year <= 0 || date::month <= 0 || date::day <= 0)
        throw errors::negative_date();
    if (date::year < 2009 || !(date::day >= 1 && date::day <= 31) || !(date::month >= 1 && date::month <= 12))
        throw errors::outdated();
}

int parse_date(std::string date_line)
{
    std::string day_arr;
    std::string month_arr;
    std::string year_arr;
    year_arr = date_line.substr(0,4);
    month_arr = date_line.substr(5,2);
    day_arr = date_line.substr(8,2);
    size_t pos = 10;
    unsigned int dot_count = 0;
    while (date_line[pos])
    {
        if (date_line[pos] == '.')
            dot_count++;
        if (dot_count > 1)
            throw errors::bad_value();
        if (date_line[pos] != ' ' && date_line[pos] != '+' && date_line[pos] != '-' && date_line[pos] != '\t' && !isdigit(date_line[pos]) && date_line[pos] != '|' && date_line[pos] != '.')
            throw errors::invalid_exchange_value();
        if (date_line[pos] == '-')
            throw errors::negative_date();
        pos++;
    }
    pos = 10;
    while (date_line[pos] == ' ' || date_line[pos] == '\t')
        pos++;
    if (date_line[pos] != '|')
        throw errors::bad_input();
    pos++;
    while (date_line[pos] == ' ' || date_line[pos] == '\t')
        pos++;
    if (pos == (date_line.length()))
        throw errors::no_value();
    const char* value = date_line.data();
    value += pos;
    if (parse_value(value))
        throw errors::dup_value();
    pos = 0;
    std::list<int> date_list;
    date_list.push_back(atoi(day_arr.c_str()));
    date_list.push_back(atoi(month_arr.c_str()));
    date_list.push_back(atoi(year_arr.c_str()));
    date::value = atof(value);
    std::list<int>::iterator itr = date_list.begin();
    date::day = *itr;
    itr++;
    date::month = *itr;
    itr++;
    date::year = *itr;
    return SUCCESS;
}

int Process_line(std::string line)
{
    size_t length = line.length();
    if (length == 1)
        throw errors::bad_input();
    parse_date(line);
    is_valid_date_value();
    return SUCCESS;
}