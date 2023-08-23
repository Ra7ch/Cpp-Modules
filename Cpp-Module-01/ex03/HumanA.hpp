/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:41:57 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:42:07 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

#ifndef __HUMANA_HPP__
#define __HUMANA_HPP__

class HumanA {
private :
    Weapon *A;
    std::string name;
public :
    HumanA(std::string n_name, Weapon& type) : A(&type), name(n_name) {}

    ~HumanA(void) {}

    void attack();
};

#endif