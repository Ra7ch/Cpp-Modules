/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:42:58 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:42:59 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#ifndef __WEAPON_HPP__
#define __WEAPON_HPP__

class Weapon {
private :
    std::string type;
public :
    Weapon(std::string n_type) : type(n_type) {}

    ~Weapon() {}

    const std::string &getType() const;

    void setType(std::string new_type);
};

#endif