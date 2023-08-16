#include <string>
#include <iostream>

#ifndef __ClapTrap_HPP__
#define __ClapTrap_HPP__


class ClapTrap {
private :
    std::string name;
    unsigned int hit;
    unsigned int energy;
    unsigned int damage;

public :
    //Default constructor
    ClapTrap();
    ClapTrap (const std::string& n);
    ClapTrap(const char *n);

    //Copy constructor
    ClapTrap (const std::string& n, ClapTrap& other);
    ClapTrap (ClapTrap& other);

    // Copy assignment operator
    ClapTrap& operator=(const ClapTrap& other);

    // Overloaded attack function to handle NULL
    void attack(const char* target);

    //Member function for actions by the ClapTrap
    void attack (const std::string& target);
    void takeDamage(long amount);
    void beRepaired(long amount);

    //get or set private members
    unsigned int get_hit() const;
    unsigned int get_damage() const;
    unsigned int get_energy() const;
    const std::string& get_name() const ;
    void set_hit(unsigned int value);
    void set_damage(unsigned int value);
    void set_energy(unsigned int value);
    void set_name(std::string& n);

    //Destructor
    ~ClapTrap ();
};

#endif