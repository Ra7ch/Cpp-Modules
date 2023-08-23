/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:40:37 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:40:38 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void Zombie::announce() {
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::z_name(std::string new_name) {
    name = new_name;
}

Zombie::Zombie() {

}

Zombie::~Zombie() {
    std::cout << name << " killed." << std::endl;
}
