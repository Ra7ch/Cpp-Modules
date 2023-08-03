
#include "Weapon.hpp"

#ifndef __HUMANA_HPP__
#define __HUMANA_HPP__

class HumanA {
private :
    Weapon *A;
    std::string name;
public :
    HumanA(std::string n_name, Weapon &type) : A(&type), name(n_name) {}

    ~HumanA(void) {}

    void attack();
};

#endif