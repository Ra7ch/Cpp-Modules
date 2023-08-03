#include "HumanB.hpp"

void HumanB::attack() {
    if (B) {
        std::cout << name << " attacks with their " << B->getType() << std::endl;
    } else {
        std::cout << name << " has no weapon to attack with!" << std::endl;
    }
}

void HumanB::setWeapon(Weapon &type) {
    B = &type;
}