#include "Weapon.hpp"

#ifndef __HUMANB_HPP__
#define __HUMANB_HPP__

class HumanB {
private :
    Weapon *B;
    std::string name;
public :
    HumanB(std::string n_name) : B(nullptr), name(n_name) {};

    ~HumanB(void) {}

    void attack();

    void setWeapon(Weapon &type);
};
#endif