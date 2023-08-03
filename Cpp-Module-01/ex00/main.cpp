#include "Zombie.hpp"

int main () {
    Zombie *z = newZombie("Bob");
    z->announce();
    randomChump("Fin");
    randomChump("Me");
    return 0;
}