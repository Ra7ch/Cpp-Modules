/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:42:48 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 22:31:43 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string n_type) : type(n_type) {}

Weapon::~Weapon() {}

const std::string& Weapon::getType() const {
    return (type);
}

void Weapon::setType(std::string new_type) {
    type = new_type;
}