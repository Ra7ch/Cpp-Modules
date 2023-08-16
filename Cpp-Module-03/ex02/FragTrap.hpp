#ifndef __FRAGTRAP_HPP__
#define __FRAGTRAP_HPP__

#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
public:
    // Constructor for FragTrap.
    FragTrap();
    FragTrap(const char *n) ;
    FragTrap (const std::string& n);

    // copy constructor for FragTrap
    FragTrap(const FragTrap &other);

    // Copy assignment operator
    FragTrap &operator=(const FragTrap &other);

    // Special member function for FragTrap
    void highFivesGuys();

    // Destructor
    ~FragTrap();
};

#endif