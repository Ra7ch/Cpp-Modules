#ifndef __SCAVTRAP_HPP__
#define __SCAVTRAP_HPP__

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap {
public :
    // Constructor for ScavTrap.
    ScavTrap() ;
    ScavTrap (const char *n);
    ScavTrap (const std::string& n);

    // copy constructor for ScavTrap
    ScavTrap (const ScavTrap& other);
    
    // Copy assignment operator
    ScavTrap& operator=(const ScavTrap& other);

    // Special member function for ScavTrap
    void guardGate();
    void attack(const std::string& target);

    // Overloaded attack function to handle NULL
    void attack(const char *target);

    //Destructor
    ~ScavTrap ();
};

#endif