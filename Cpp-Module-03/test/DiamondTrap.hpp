#include <string>
#include <iostream>

class ClapTrap {
private :
    std::string name;
    unsigned int hit;
    unsigned int energy;
    unsigned int damage;

public :
    //Default constructor
    ClapTrap() : name("default"), hit(10), energy(10), damage(0) { std::cout << "ClapTrap default constructor called." << std::endl; }

    ClapTrap (const std::string& n) : name(n), hit(10), energy(10), damage(0) { std::cout << "ClapTrap default constructor called for " << n << "." << std::endl; }

    //Copy constructor
    ClapTrap (const std::string& n, ClapTrap& other) : name(n), hit(other.hit), energy(other.energy), damage(other.damage) { std::cout << "Copy constructor called." << std::endl; }
    ClapTrap (ClapTrap& other) : name(other.name), hit(other.hit), energy(other.energy), damage(other.damage) { std::cout << "ClapTrap copy constructor called." << std::endl; }

    // Copy assignment operator
    ClapTrap& operator=(const ClapTrap& other) {
        std::cout << "ClapTrap Copy assignment operator called."<< std::endl;
        if (this != &other) {
            name = other.name;
            hit = other.hit;
            energy = other.energy;
            damage = other.damage;
        }
        return *this;
    }

    // Overloaded attack function to handle NULL
    void attack(const char* target) {
        if (target == NULL) {
            std::cout << "ClapTrap " << name << " can't attack someone that isn't born yet." << std::endl;
            return;
        }
        attack(std::string(target));
    }

    //Member function for actions by the ClapTrap
    void attack (const std::string& target) {
        if (energy == 0 || hit == 0) {
            std::cout << "ClapTrap " << name << " can't attack due to lack of hit points or energy points." << std::endl;
            return;
        }
        std::cout << "ClapTrap " << name << " attacks "  << target << ", causing "  << damage << " points of damage!" << std::endl;
        energy--;
    }
    void takeDamage(long amount) {
        if (amount < 0){
            std::cout << "ClapTrap " << name << " can't take negative damage, you can try repairing if you meant that idiot." << std::endl;
            return ;
        }
        if (energy > 0 && hit > 0)
            std::cout << "ClapTrap " << name << " received "  << amount << " of damage." << std::endl;
        else
            std::cout << "ClapTrap " << name << " can't take more damage, it's already out of hit points." << std::endl;
        while (amount > 0 && hit > 0) {
            amount --;
            hit--;
        }
    }
    void beRepaired(long amount) {
        if (amount < 0){
            std::cout << "ClapTrap " << name << " can't be repaired with a negative amount, check if your brain works while fixing it." << std::endl;
            return ;
        }
        if (energy == 0 || hit == 0) {
            std::cout << "ClapTrap " << name << " can't be repaired due to lack of hit points or energy points." << std::endl;
            return;
        }
        hit = hit + amount;
        energy--;
        std::cout << "ClapTrap " << name << " received "  << amount << " of health points." << std::endl;
    }

    //get or set private members
    unsigned int get_hit() const { return hit; }
    unsigned int get_damage() const { return damage; }
    unsigned int get_energy() const{ return energy; }
    const std::string& get_name() const { return name; }
    void set_hit(unsigned int value)  { hit = value; }
    void set_damage(unsigned int value)  { damage = value; }
    void set_energy(unsigned int value)  { energy = value; }
    void set_name(std::string& n)  { name = n; }

    //Destructor
    ~ClapTrap () { std::cout << "ClapTrap Destructor Called." << std::endl; }
};

class ScavTrap : virtual public  ClapTrap {
public :
    // Constructor for ScavTrap.
    ScavTrap() : ClapTrap() { std::cout << "ScavTrap default constructor called." << std::endl; }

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
    void guardGate() { std::cout << "ScavTrap from ClapTrap " << get_name() << " is now in Gate keeper mode." << std::endl; }

    void attack(const std::string& target) {
        if (get_energy() == 0 || get_hit() == 0) {
            std::cout << "ScavTrap from ClapTrap " << get_name() << " can't attack due to lack of hit points or energy points." << std::endl;
            return;
        }
        std::cout << "ScavTrap from ClapTrap " << get_name() << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
        set_energy(get_energy() - 1);
    }

    //Destructor
    ~ScavTrap () { std::cout << "ScavTrap Destructor Called." << std::endl; }

};


class FragTrap : virtual public  ClapTrap {
public :
    // Constructor for FragTrap.
    FragTrap() : ClapTrap() {std::cout << "FragTrap default constructor called." << std::endl;}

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
    void highFivesGuys() { std::cout << "FragTrap from ClapTrap " << get_name() << " gives a highfive." << std::endl; }

    // void attack(const std::string& target) {
    //     if (get_energy() == 0 || get_hit() == 0) {
    //         std::cout << "FragTrap from ClapTrap " << get_name() << " can't attack due to lack of hit points or energy points." << std::endl;
    //         return;
    //     }
    //     std::cout << "FragTrap from ClapTrap " << get_name() << " attacks " << target << ", causing " << get_damage() << " points of damage!" << std::endl;
    //     set_energy(get_energy() - 1);
    // }

    //Destructor
    ~FragTrap () { std::cout << "FragTrap Destructor Called." << std::endl; }

};
