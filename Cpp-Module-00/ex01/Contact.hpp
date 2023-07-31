#ifndef __Contact_H__
#define __Contact_H__

#include <iostream>
#include <iomanip>
#include <string>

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
    std::string get_firstname() {
        return (first_name);
    }

    std::string get_lastname() {
        return last_name;
    }

    std::string get_nickname() {
        return (nickname);
    }

    std::string get_phonenumber() {
        return (phone_number);
    }

    std::string get_darkestsecret() {
        return darkest_secret;
    }

    void add_firstname() {
        std::cin >> first_name;
    }

    void add_lastname() {
        std::cin >> last_name;
    }

    void add_nickname() {
        std::cin >> nickname;
    }

    void add_phonenumber() {
        std::cin >> phone_number;
    }

    void add_darkestsecret() {
        std::cin >> darkest_secret;
    }

    int fill_contact() {
        std::cout << GREEN << "First Name : " << RESET;
        std::getline(std::cin, first_name);
        std::cout << GREEN << "Last Name : " << RESET;
        std::getline(std::cin, last_name);
        std::cout << GREEN << "Nickname : " << RESET;
        std::getline(std::cin, nickname);
        std::cout << GREEN << "Phone Number : " << RESET;
        std::getline(std::cin, phone_number);
        std::cout << GREEN << "Darkest Secret : " << RESET;
        std::getline(std::cin, darkest_secret);
        if (!first_name.length() || !last_name.length() || !phone_number.length() || !darkest_secret.length() ||
            !nickname.length())
            return 1;
        return 0;
    }
};

#endif