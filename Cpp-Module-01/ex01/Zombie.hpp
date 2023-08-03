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