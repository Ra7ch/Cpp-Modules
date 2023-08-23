/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:43:46 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 22:39:32 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"


void Harl::debug()
{
    std::cout
        << "DEBUG: I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!"
        << std::endl;
}

void Harl::info()
{
    std::cout
        << "INFO: I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!"
        << std::endl;
}

void Harl::warning()
{
    std::cout
        << "WARNING: I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month."
        << std::endl;
}

void Harl::error()
{
    std::cout << "ERROR: This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level) {
    static const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    static FPtr funcs[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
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
            // intentional fall-through
        case (1) :
            (this->*funcs[1])();
            // intentional fall-through
        case (2):
            (this->*funcs[2])();
            // intentional fall-through
        case (3):
            (this->*funcs[3])();
            break;
        default :
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
}
