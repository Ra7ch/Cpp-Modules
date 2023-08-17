#include "ScavTrap.hpp"

class FragTrap : public ClapTrap {
public :
    // Constructor for FragTrap.
    FragTrap (const std::string& n) : ClapTrap(n) {
        set_hit (100);
        set_energy (100);
        set_damage (30);
        std::cout << "FragTrap default constructor called for " << get_name() << "." << std::endl;
    }
    // copy constructor for FragTrap
    FragTrap (const FragTrap& other) : ClapTrap(other.get_name()) {
        set_energy(other.get_energy());
        set_damage(other.get_damage());
        set_hit(other.get_hit());
        std::cout << "FragTrap copy constructor called." << std::endl; }

    // Copy assignment operator
    FragTrap& operator=(const FragTrap& other) {
        std::cout << "FragTrap Copy assignment operator called." << std::endl;
        if (this != &other)
            ClapTrap::operator=(other);
        return *this;
    }

    // Special member function for FragTrap
    void highFivesGuys() { std::cout << "FragTrap " << get_name() << " give a highfive." << std::endl; }

    void attack(const std::string& target) {
        if (get_energy() == 0 || get_hit() == 0) {
            std::cout << "FragTrap " << get_name() << " can't attack due to lack of hit points or energy points." << std::endl;
            return;
        }
        std::cout << "FragTrap " << get_name() << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
        set_energy(get_energy() - 1);
    }

    //Destructor
    ~FragTrap () { std::cout << "Frag Trap Destructor Called." << std::endl; }

};

int main() {
    ClapTrap clap("Clap");
    FragTrap frag("Frag");

    clap.attack("hello"); // Calls ClapTrap's attack(const char*)
    frag.attack("world"); // Calls FragTrap's attack(const std::string&)

    clap.takeDamage(20);  // Calls ClapTrap's takeDamage(long)
    frag.takeDamage(25);  // Calls FragTrap's takeDamage(long)

    clap.beRepaired(15);  // Calls ClapTrap's beRepaired(long)
    frag.beRepaired(30);  // Calls FragTrap's beRepaired(long)

    frag.highFivesGuys(); // Calls FragTrap's highFivesGuys()

    return 0;
}