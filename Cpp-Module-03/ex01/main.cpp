#include "ScavTrap.hpp"

int main() {
    ClapTrap clap("clap");
    ScavTrap scav("scav");

    clap.attack(NULL);
    scav.attack(NULL);
    ScavTrap scav2(NULL);
    scav2.attack("me");
    scav2.takeDamage(100);
    scav.guardGate();
    scav2.attack("me");
    ScavTrap scav3("bin");
    scav3.attack("again");
    ScavTrap scav4(scav2);
    scav4.attack("come on");
    scav4 = scav;
    scav4.attack("yes");
    scav3.beRepaired(-1);
    scav3.attack("ohhh");


    return 0;
}
