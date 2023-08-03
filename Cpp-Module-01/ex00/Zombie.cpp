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
