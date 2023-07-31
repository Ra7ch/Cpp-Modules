#ifndef __PhoneBook_H__
#define __PhoneBook_H__

#include <iostream>
#include <iomanip>
#include <string>
#include "Contact.hpp"

#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"

class Phonebook {
private :
    Contact contact[8];
    int len;

public :
    Phonebook();

    ~Phonebook();

    void display_contacts();

    void display_contact_detail(int index);

    void add_contact();

    int get_len() {
        return len;
    }
};

Phonebook::Phonebook() {
    len = 0;
}

Phonebook::~Phonebook() {
}

void Phonebook::add_contact() {
    Contact new_c;
    if (new_c.fill_contact() == 0) {
        if (len < 8) {
            contact[len] = new_c;
            len++;
        } else if (len == 8) {
            for (int i = 0; i < len - 1; i++) {
                contact[i] = contact[i + 1];
            }
            contact[len - 1] = new_c;
        }
    } else
        std::cout << RED << "Contact cant have empty fields." << RESET << std::endl;
}

void Phonebook::display_contacts() {
    std::cout << BLUE << "      : Contacts In The PhoneBook :        " << RESET << std::endl;
    std::cout << "-------------------------------------------" << std::endl;
    std::cout << "  Index   |First Name|Last Name | Nickname " << std::endl;
    std::cout << "-------------------------------------------" << std::endl;
    for (int i = 0; i < len; i++) {
        std::string first_name = contact[i].get_firstname();
        std::string last_name = contact[i].get_lastname();
        std::string nickname = contact[i].get_nickname();

        if (first_name.length() > 10)
            first_name = first_name.substr(0, 9) + ".";
        if (last_name.length() > 10)
            last_name = last_name.substr(0, 9) + ".";
        if (nickname.length() > 10)
            nickname = nickname.substr(0, 9) + ".";

        std::cout << std::right << std::setw(10) << i + 1 << "|";
        std::cout << std::right << std::setw(10) << first_name << "|";
        std::cout << std::right << std::setw(10) << last_name << "|";
        std::cout << std::right << std::setw(10) << nickname << std::endl;
    }
    std::cout << "-------------------------------------------" << std::endl;
}

void Phonebook::display_contact_detail(int index) {
    if (index >= 0 && index < len) {
        std::cout << GREEN << "Contact Details For Contact " << index + 1 << " :" << RESET << std::endl;
        std::cout << GREEN << "First Name     : " << MAGENTA << contact[index].get_firstname() << RESET << std::endl;
        std::cout << GREEN << "Last Name      : " << MAGENTA << contact[index].get_lastname() << RESET << std::endl;
        std::cout << GREEN << "Nickname       : " << MAGENTA << contact[index].get_nickname() << RESET << std::endl;
        std::cout << GREEN << "Phone Number   : " << MAGENTA << contact[index].get_phonenumber() << RESET << std::endl;
        std::cout << GREEN << "Darkest Secret : " << MAGENTA << contact[index].get_darkestsecret() << RESET
                  << std::endl;
    } else {
        std::cout << RED << "Invalid Index." << RESET << std::endl;
    }
}

#endif