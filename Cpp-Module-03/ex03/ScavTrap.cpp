#include "ScavTrap.hpp"

// Constructor for ScavTrap.
ScavTrap::ScavTrap() : ClapTrap() { std::cout << "ScavTrap from ClapTrap default constructor called." << std::endl; }

ScavTrap::ScavTrap(const char *n) : ClapTrap((n == NULL || *n == 0) ? n = "default" : std::string(n))
{
    set_hit(100);
    set_energy(50);
    set_damage(20);
    std::cout << "ScavTrap from ClapTrap " << get_name() << " constructor called." << std::endl;
}
ScavTrap::ScavTrap(const std::string& n) : ClapTrap(n)
{
    set_hit(100);
    set_energy(50);
    set_damage(20);
    std::cout << "ScavTrap from ClapTrap " << get_name() << " constructor called." << std::endl;
}

// copy constructor for ScavTrap
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other.get_name())
{
    set_energy(other.get_energy());
    set_damage(other.get_damage());
    set_hit(other.get_hit());
    std::cout << "ScavTrap copy constructor called from ScavTrap of ClapTrap " << other.get_name() << "." << std::endl;
}

// Copy assignment operator
ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    std::cout << "ScavTrap Copy assignment operator called from ScavTrap of ClapTrap " << other.get_name() << "." << std::endl;
    return *this;
}

// Special member function for ScavTrap
void ScavTrap::guardGate() { std::cout << "ScavTrap from ClapTrap " << get_name() << " is now in Gate keeper mode." << std::endl; }

void ScavTrap::attack(const std::string &target)
{
    if (get_energy() == 0 || get_hit() == 0)
    {
        std::cout << "ScavTrap from ClapTrap " << get_name() << " can't attack due to lack of hit points or energy points." << std::endl;
        return;
    }
    std::cout << "ScavTrap from ClapTrap " << get_name() << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
    set_energy(get_energy() - 1);
}

// Overloaded attack function to handle NULL
void ScavTrap::attack(const char *target)
{
    if (target == NULL)
    {
        std::cout << "ScavTrap from Claptrap " << get_name() << " can't attack someone that isn't born yet." << std::endl;
        return;
    }
    else if (*target == 0)
        target = "<uknown>";
    attack(std::string(target));
}

// Destructor
ScavTrap::~ScavTrap() { std::cout << "ScavTrap from ClapTrap " << get_name() << " Destructor Called." << std::endl; }
