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