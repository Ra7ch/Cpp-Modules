/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:42:18 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:42:19 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

#ifndef __HUMANB_HPP__
#define __HUMANB_HPP__

class HumanB {
private :
    Weapon *B;
    std::string name;
public :
    HumanB(std::string n_name) : B(NULL), name(n_name) {};

    ~HumanB(void) {}

    void attack();

    void setWeapon(Weapon &type);
};
#endif