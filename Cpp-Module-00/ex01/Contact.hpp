#ifndef __Contact_H__
#define __Contact_H__

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib> 

#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"

class Contact {
private :
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;
public :
    std::string get_firstname();
    std::string get_lastname();
    std::string get_nickname();
    std::string get_phonenumber();
    std::string get_darkestsecret();
    void add_firstname();
    void add_lastname();
    void add_nickname();
    void add_phonenumber();
    void add_darkestsecret();
    int fill_contact();
};

#endif