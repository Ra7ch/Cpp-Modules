#include "ScavTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap {
private:
    std::string name;
public :
    // Constructor for DiamondTrap.
    DiamondTrap (const std::string& n) : ClapTrap(n), FragTrap(n), ScavTrap(n), name(n) {
        set_hit (FragTrap::get_hit());
        set_energy (ScavTrap::get_energy());
        set_damage (FragTrap::get_damage());
        std::cout << "DiamondTrap default constructor called for " << get_name() << "." << std::endl;
    }
    // copy constructor for DiamondTrap
    DiamondTrap (const DiamondTrap& other) : ClapTrap(other.get_name()), FragTrap(other.get_name()), ScavTrap(get_name()) {
        set_energy(other.get_energy());
        set_damage(other.get_damage());
        set_hit(other.get_hit());
        std::cout << "DiamondTrap copy constructor called." << std::endl; }

    // Copy assignment operator
    DiamondTrap& operator=(const DiamondTrap& other) {
        std::cout << "DiamondTrap Copy assignment operator called." << std::endl;
        if (this != &other) {
            ClapTrap::operator=(other);
            FragTrap::operator=(other);
            ScavTrap::operator=(other);
        }
        return *this;
    }

    // Special member function for DiamondTrap
    void whoAmI() { std::cout << "I am " << name << " and my ClapTrap name is " << ClapTrap::get_name() << "." << std::endl; }

    void attack(const std::string& target) {
        if (get_energy() == 0 || get_hit() == 0) {
            std::cout << "DiamondTrap " << get_name() << " can't attack due to lack of hit points or energy points." << std::endl;
            return;
        }
        std::cout << "DiamondTrap " << get_name() << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
        set_energy(get_energy() - 1);
    }

    //Destructor
    ~DiamondTrap () { std::cout << "Diamond Trap Destructor Called." << std::endl; }

};

int main() {
    DiamondTrap diamond("diamond");

    diamond.attack("target"); // Calls ScavTrap's attack(const std::string&)
    diamond.highFivesGuys();   // Calls FragTrap's highFivesGuys()
    diamond.whoAmI();          // Calls DiamondTrap's whoAmI()

    return 0;
}