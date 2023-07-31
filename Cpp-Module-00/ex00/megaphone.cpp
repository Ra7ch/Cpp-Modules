#include <iostream>
#include <cctype>

int main(int argc, char **argv) {
    std::string str;

    if (argc <= 1)
        return (std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl, 0);
    for (int i = 1; argv[i]; i++) {
        str = argv[i];
        for (unsigned int j = 0; j < str.length(); j++) {
            std::cout << (char)std::toupper(str[j]);
        }
    }
    return (std::cout << std::endl, 0);
}