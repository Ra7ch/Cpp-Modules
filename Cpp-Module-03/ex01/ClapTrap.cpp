#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("default"), hit(10), energy(10), damage(0) { std::cout << "ClapTrap default constructor called." << std::endl; }

//need to handle null here --->
ClapTrap::ClapTrap(const char *n) : hit(10), energy(10), damage(0) {
     if (n==NULL || *n == 0) {name = "default"; std::cout << "ClapTrap default constructor called." << std::endl; }
    else {
        name = n;
        std::cout << "ClapTrap constructor called for " << n << "." << std::endl; 
    }
} 

ClapTrap::ClapTrap(const std::string &n) : name(n), hit(10), energy(10), damage(0) { std::cout << "ClapTrap constructor called for " << n << "." << std::endl; }

// Copy constructor
ClapTrap::ClapTrap(const std::string &n, ClapTrap &other) : name(n), hit(other.hit), energy(other.energy), damage(other.damage) { std::cout << "Copy constructor called from " << other.name << "." << std::endl; }

ClapTrap::ClapTrap(ClapTrap &other) : name(other.name), hit(other.hit), energy(other.energy), damage(other.damage) { std::cout << "ClapTrap copy constructor called from " << other.name << "." << std::endl; }

// Copy assignment operator
ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "ClapTrap Copy assignment operator called from ClapTrap " << other.name << "." << std::endl;
    if (this != &other)
    {
        name = other.name;
        hit = other.hit;
        energy = other.energy;
        damage = other.damage;
    }
    return *this;
}

// Overloaded attack function to handle NULL
void ClapTrap::attack(const char *target)
{
    if (target == NULL)
    {
        std::cout << "ClapTrap " << name << " can't attack someone that isn't born yet." << std::endl;
        return;
    }
    else if (*target == 0)
        target = "<uknown>";
    attack(std::string(target));
}

// Member function for actions by the ClapTrap
void ClapTrap::attack(const std::string &target)
{
    if (energy == 0 || hit == 0)
    {
        std::cout << "ClapTrap " << name << " can't attack due to lack of hit points or energy points." << std::endl;
        return;
    }
    std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << damage << " points of damage!" << std::endl;
    energy--;
}

void ClapTrap::takeDamage(long amount)
{
    if (amount < 0)
    {
        std::cout << "ClapTrap " << name << " can't take negative damage, you can try repairing if you meant that idiot." << std::endl;
        return;
    }
    if (energy > 0 && hit > 0)
        std::cout << "ClapTrap " << name << " received " << amount << " of damage." << std::endl;
    else
        std::cout << "ClapTrap " << name << " can't take more damage, it's already out of hit points." << std::endl;
    while (amount > 0 && hit > 0)
    {
        amount--;
        hit--;
    }
}
void ClapTrap::beRepaired(long amount)
{
    if (amount < 0)
    {
        std::cout << "ClapTrap " << name << " can't be repaired with a negative amount, check if your brain works while fixing it." << std::endl;
        return;
    }
    if (energy == 0 || hit == 0)
    {
        std::cout << "ClapTrap " << name << " can't be repaired due to lack of hit points or energy points." << std::endl;
        return;
    }
    hit = hit + amount;
    energy--;
    std::cout << "ClapTrap " << name << " received " << amount << " of health points." << std::endl;
}

// get or set private members
unsigned int ClapTrap::get_hit() const { return hit; }
unsigned int ClapTrap::get_damage() const { return damage; }
unsigned int ClapTrap::get_energy() const { return energy; }
const std::string &ClapTrap::get_name() const { return name; }
void ClapTrap::set_hit(unsigned int value) { hit = value; }
void ClapTrap::set_damage(unsigned int value) { damage = value; }
void ClapTrap::set_energy(unsigned int value) { energy = value; }
void ClapTrap::set_name(std::string &n) { name = n; }

// Destructor
ClapTrap::~ClapTrap() { std::cout << "ClapTrap " << name << " Destructor Called." << std::endl; }
