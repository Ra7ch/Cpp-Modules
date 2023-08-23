/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:43:34 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:43:35 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#ifndef __HARL_HPP__
#define __HARL_HPP__

class Harl {
private:
    typedef void (Harl::*FPtr)();

    void debug();
    void info();

    void warning();

    void error();

public:
    void complain(std::string level);
};

#endif