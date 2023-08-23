/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:43:46 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:43:47 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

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
