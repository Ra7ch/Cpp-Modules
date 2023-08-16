#include "ClapTrap.hpp"
#include <cstring>

int main () {
    ClapTrap clap1(NULL);
    ClapTrap clap2(clap1);
    ClapTrap clap3("dasdsad");
    
    clap1.attack(NULL);
    clap3.attack("dsad");
    clap3.takeDamage(44);
    clap3.beRepaired(1);
    clap3.attack("ds");
    clap3.takeDamage(1);
    clap3.attack("Da");

    return 0;
}