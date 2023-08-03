#include "Harl.hpp"

void Harl::complain(std::string level) {
    static const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    static ComplainFunc funcs[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    int index = -1;
    for (unsigned int i = 0; i < sizeof(levels) / sizeof(levels[0]); ++i) {
        if (level == levels[i]) {
            index = i;
            break;
        }
    }
    switch (index) {
        case (0):
            (this->*funcs[0])();
        case (1) :
            (this->*funcs[1])();
        case (2):
            (this->*funcs[2])();
        case (3):
            (this->*funcs[3])();
            break;
        default :
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
}