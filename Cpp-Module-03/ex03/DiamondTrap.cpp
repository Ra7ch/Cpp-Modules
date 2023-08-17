#include "DiamondTrap.hpp"

// Constructor for DiamondTrap.
DiamondTrap::DiamondTrap() : ClapTrap("default_clap_name"), FragTrap(), ScavTrap() { std::cout << "DiamondTrap default constructor called for " << name << "." << std::endl; }
DiamondTrap::DiamondTrap(const char *n) : ClapTrap((n == NULL || *n == 0) ? n = "default_clap_name" : std::string(n) + "_clap_name"), FragTrap(n), ScavTrap(n), name(n)
{
    set_hit(100);
    set_energy(50);
    set_damage(30);
    std::cout << "DiamondTrap default constructor called for " << name << "." << std::endl;
}

// copy constructor for DiamondTrap
DiamondTrap::DiamondTrap(const DiamondTrap &other) : ClapTrap(other.get_name()), FragTrap(other.get_name()), ScavTrap(other.get_name()), name(other.name)
{
    set_energy(other.get_energy());
    set_damage(other.get_damage());
    set_hit(other.get_hit());
    std::cout << "DiamondTrap copy constructor called." << std::endl;
}

// Copy assignment operator
DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
    std::cout << "DiamondTrap Copy assignment operator called." << std::endl;
    if (this != &other)
    {
        FragTrap::operator=(other);
    }
    return *this;
}

// Special member function for DiamondTrap
void DiamondTrap::whoAmI() { std::cout << "I am " << name << " and my ClapTrap name is " << get_name() << "." << std::endl; }

// Destructor
DiamondTrap::~DiamondTrap() { std::cout << "DiamondTrap " << name << " Destructor Called." << std::endl; }
