#ifndef __PhoneBook_H__
#define __PhoneBook_H__

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib> 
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

    int get_len();
};

#endif