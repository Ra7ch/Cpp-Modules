/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:39:16 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:39:17 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main () {
    Zombie *z = newZombie("Bob");
    z->announce();
    randomChump("Fin");
    randomChump("Me");
    return 0;
}