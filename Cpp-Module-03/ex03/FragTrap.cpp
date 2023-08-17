#include "FragTrap.hpp"

 // Constructor for FragTrap.
    FragTrap::FragTrap() : ClapTrap() { std::cout << "FragTrap from ClapTrap default constructor called." << std::endl; }

    FragTrap::FragTrap(const char *n) : ClapTrap((n == NULL || *n == 0) ? n = "default" : std::string(n))
    {
        set_hit(100);
        set_energy(100);
        set_damage(30);
        std::cout << "FragTrap from ClapTrap " << get_name() << " constructor called." << std::endl;
    }
    FragTrap::FragTrap (const std::string& n) : ClapTrap(n) {
        set_hit (100);
        set_energy (100);
        set_damage (30);
        std::cout << "FragTrap from ClapTrap " << get_name() << " constructor called." << std::endl;
    }

    // copy constructor for FragTrap
    FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other.get_name())
    {
        set_energy(other.get_energy());
        set_damage(other.get_damage());
        set_hit(other.get_hit());
        std::cout << "FragTrap copy constructor called from Fragtrap of ClapTrap" << other.get_name() << "." << std::endl;
    }

    // Copy assignment operator
    FragTrap& FragTrap::operator=(const FragTrap &other)
    {
        std::cout << "FragTrap Copy assignment operator called from Fragtrap of ClapTrap" << other.get_name() << "." << std::endl;
        if (this != &other)
            ClapTrap::operator=(other);
        return *this;
    }

    // Special member function for FragTrap
    void FragTrap::highFivesGuys() { std::cout << "FragTrap from ClapTrap " << get_name() << " gives a HighFive." << std::endl; }

    // Destructor
    FragTrap::~FragTrap() { std::cout << "FragTrap from ClapTrap " << get_name() << " Destructor Called." << std::endl; }
    