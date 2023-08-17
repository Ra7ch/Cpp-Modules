#include "FragTrap.hpp"

int main() {
    FragTrap frag("Frag");
    ClapTrap clap("Clap");

    clap.attack("hello"); // Calls ClapTrap's attack(const char*)
    frag.attack("world");

    clap.takeDamage(20);  // Calls ClapTrap's takeDamage(long)
    frag.takeDamage(25);  // Calls FragTrap's takeDamage(long)

    clap.beRepaired(15);  // Calls ClapTrap's beRepaired(long)
    frag.beRepaired(30);  // Calls FragTrap's beRepaired(long)

    frag.highFivesGuys(); // Calls FragTrap's highFivesGuys()

    return 0;
}