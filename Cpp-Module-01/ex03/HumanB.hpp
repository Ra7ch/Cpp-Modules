#include "Weapon.hpp"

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