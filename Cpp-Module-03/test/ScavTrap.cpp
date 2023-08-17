#include "ScavTrap.hpp"

class ScavTrap : public ClapTrap {
public :
    // Constructor for ScavTrap.
    ScavTrap (const std::string& n) : ClapTrap(n) {
        set_hit (100);
        set_energy (50);
        set_damage (20);
        std::cout << "ScavTrap default constructor called for " << get_name() << "." << std::endl;
    }
    // copy constructor for ScavTrap
    ScavTrap (const ScavTrap& other) : ClapTrap(other.get_name()) {
        set_energy(other.get_energy());
        set_damage(other.get_damage());
        set_hit(other.get_hit());
        std::cout << "ScavTrap copy constructor called." << std::endl; }

    // Copy assignment operator
    ScavTrap& operator=(const ScavTrap& other) {
        std::cout << "ScavTrap Copy assignment operator called." << std::endl;
        if (this != &other)
            ClapTrap::operator=(other);
        return *this;
    }

    // Special member function for ScavTrap
    void guardGate() { std::cout << "ScavTrap " << get_name() << " is now in Gate keeper mode." << std::endl; }

    void attack(const std::string& target) {
        if (get_energy() == 0 || get_hit() == 0) {
            std::cout << "ScavTrap " << get_name() << " can't attack due to lack of hit points or energy points." << std::endl;
            return;
        }
        std::cout << "ScavTrap " << get_name() << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
        set_energy(get_energy() - 1);
    }

    //Destructor
    ~ScavTrap () { std::cout << "ScavTrap Destructor Called." << std::endl; }

};

int main() {
    ClapTrap clap("clap");
    ScavTrap scav("scav");

    clap.attack("hello"); // Calls ClapTrap's attack(const char*)
    scav.attack("hello"); // Calls ScavTrap's attack(const std::string&)

    return 0;
}
