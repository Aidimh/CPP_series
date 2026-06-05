#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#define COLUMN_WIDTH 10

extern int prompt_flag;

#include <iostream>
#include <cstdlib>
#include <vector>
#include <algorithm>
#include <functional>


class Contact
{
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_num;
    std::string darkest_secret;

public:
    void set_infos();
    void display_search(int index) const;
    void display_member(int member_id) const;
    void display_contact() const;
    void display_char(int member_id) const;
};

class PhoneBook
{
private:
    Contact contacts[8];
    int index;
    int total;

public:
    PhoneBook();
    void add_contact();
    void search_contact() const;
    void display_table() const;
    void display_contact_infos(int contact_index) const;
};

#endif




