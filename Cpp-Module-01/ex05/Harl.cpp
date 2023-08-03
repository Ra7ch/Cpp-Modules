#include "Harl.hpp"

void Harl::complain(std::string level) {
    static const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    static ComplainFunc funcs[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

    for (unsigned int i = 0; i < sizeof(levels) / sizeof(levels[0]); ++i) {
        if (level == levels[i]) {
            (this->*funcs[i])();
            return;
        }
    }
    std::cout << "Unknown level: " << level << std::endl;
}