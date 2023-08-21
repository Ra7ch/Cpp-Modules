
#include "Contact.hpp"
#include "PhoneBook.hpp"


int numeric_or_not(std::string input) {
    int j = 0;
    if (input[0] == '-' || input[0] == '+')
        j++;
    for (int i = j; input[i]; i++) {
        if (!std::isdigit(input[i]))
            return 1;
    }
    return 0;
}

int main() {
    std::string input;
    Phonebook book;
    int index;
    int check_newline = 0;

    while (1) {
        if (check_newline == 0) {
            std::cout << YELLOW << "Enter One Of The Following Commands : " << std::endl;
            std::cout << "      [ADD]   [SEARCH]    [EXIT]      \n> " << RESET;
            std::getline(std::cin, input);
        }
        if (input.empty()) {
            if (std::cin.eof())
                break;
            else {
                std::cout << YELLOW << "> " << RESET;
                std::getline(std::cin, input);
                check_newline = 1;
                continue;
            }
        }
        check_newline = 0;
        if (input == "ADD") {
            book.add_contact();
        } else if (input == "SEARCH") {
            book.display_contacts();
            if (book.get_len() == 0)
                continue;
            std::cout << YELLOW << "Enter the index of the contact to display : " << RESET;
            std::getline(std::cin, input);
            if (std::cin.eof())
                break;
            if (input.empty()) {
                std::cout << RED << "NO index was detected." << RESET << std::endl;
                std::cin.clear();
                continue;
            }
            if (numeric_or_not(input)) {
                std::cout << RED << "Your input has non-numeric characters." << RESET << std::endl;
                std::cin.clear();
                continue;
            }
            const char* str = input.c_str();
            index = atoi(str);
            book.display_contact_detail(index - 1);
        } else if (input == "EXIT" || std::cin.eof())
            break;
        else
            std::cout << RED << "Invalid Command. Please try again." << RESET << std::endl;
        std::cin.clear();
    }
}