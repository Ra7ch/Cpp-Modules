#include "Harl.hpp"

int main(int argc, char **argv) {
    Harl harl;
    std::string level;

    if (argc == 2) {
        level = argv[1];
        harl.complain(level);
        return 0;
    }
    std::cout << "your argument count is wrong" << std::endl;
    return 0;
}
