/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:40:42 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:40:43 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#ifndef __ZOMBIE_HPP__
#define __ZOMBIE_HPP__

class Zombie {
private :
    std::string name;
public :
    void announce(void);

    Zombie(void);

    ~Zombie(void);

    void z_name(std::string new_name);
};

Zombie *zombieHorde(int N, std::string name);
void randomChump(std::string name);
Zombie *newZombie(std::string name);

#endif