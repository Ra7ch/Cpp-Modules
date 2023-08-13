#include "DiamondTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap {
private:
    std::string name;
public :
    // Constructor for DiamondTrap.
    DiamondTrap() : ClapTrap("default_clap_name"), FragTrap(), ScavTrap(){  std::cout << "DiamondTrap default constructor called for " << FragTrap::get_name() << "." << std::endl; }
    DiamondTrap (const std::string& n) : ClapTrap(n + "_clap_name"), FragTrap(n), ScavTrap(n), name(n) {
        set_hit (FragTrap::get_hit());
        set_energy (ScavTrap::get_energy());
        set_damage (FragTrap::get_damage());
        /*set_hit(FragTrap::hit);
        set_energy(ScavTrap::energy);
        set_damage(FragTrap::damage);*/
        std::cout << "DiamondTrap default constructor called for " << FragTrap::get_name() << "." << std::endl;
    }

    // copy constructor for DiamondTrap
    DiamondTrap (const DiamondTrap& other) : ClapTrap(other.get_name()), FragTrap(other.get_name()), ScavTrap(other.get_name()), name(other.name) {
        set_energy(other.get_energy());
        set_damage(other.get_damage());
        set_hit(other.get_hit());
        /*set_energy(other.energy);
        set_damage(other.damage);
        set_hit(other.hit);*/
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
    void whoAmI() { std::cout << "I am " << name << " and my ClapTrap name is " << get_name() << "." << std::endl; }

    void attack(const std::string& target) {
        if (get_energy() == 0 || get_hit() == 0) {
            std::cout << "DiamondTrap " << name << " can't attack due to lack of hit points or energy points." << std::endl;
            return;
        }
        std::cout << "DiamondTrap " << name << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
        ScavTrap::set_energy(get_energy() - 1);
    }

    //Destructor
    ~DiamondTrap () { std::cout << "DiamondTrap " << name << " Destructor Called." << std::endl; }

};

int main() {
    DiamondTrap diamond("diamond");

    diamond.attack("target"); // Calls ScavTrap's attack(const std::string&)
    diamond.highFivesGuys();   // Calls FragTrap's highFivesGuys()
    diamond.whoAmI();          // Calls DiamondTrap's whoAmI()

    return 0;
}