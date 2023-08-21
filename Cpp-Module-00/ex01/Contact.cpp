#include "Contact.hpp"

std::string Contact::get_firstname() {
    return (first_name);
}

std::string Contact::get_lastname() {
    return last_name;
}

std::string Contact::get_nickname() {
    return (nickname);
}

std::string Contact::get_phonenumber() {
    return (phone_number);
}

std::string Contact::get_darkestsecret() {
    return darkest_secret;
}

void Contact::add_firstname() {
    std::cin >> first_name;
}

void Contact::add_lastname() {
    std::cin >> last_name;
}

void Contact::add_nickname() {
    std::cin >> nickname;
}

void Contact::add_phonenumber() {
    std::cin >> phone_number;
}

void Contact::add_darkestsecret() {
    std::cin >> darkest_secret;
}

int Contact::fill_contact() {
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
