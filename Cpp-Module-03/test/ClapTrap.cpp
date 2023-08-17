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
    ClapTrap (const std::string& n) : name(n), hit(10), energy(10), damage(0) { std::cout << "Default constructor called for " << n << "." << std::endl; }

    //Copy constructor
    ClapTrap (const std::string& n, ClapTrap& other) : name(n), hit(other.hit), energy(other.energy), damage(other.damage) { std::cout << "Copy constructor called." << std::endl; }
    ClapTrap (ClapTrap& other) : name(other.name), hit(other.hit), energy(other.energy), damage(other.damage) { std::cout << "Copy constructor called." << std::endl; }

    // Copy assignment operator
    ClapTrap& operator=(const ClapTrap& other) {
        std::cout << "Copy assignment operator called for ClapTrap " << name << std::endl;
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
    unsigned int get_hit() { return hit; }
    unsigned int get_damage() { return damage; }
    unsigned int get_energy() { return energy; }
    std::string& get_name() { return name; }
    void set_hit(unsigned int value) { hit = value; }
    void set_damage(unsigned int value) { damage = value; }
    void set_energy(unsigned int value) { energy = value; }
    void set_name(std::string& n) { name = n; }

    //Destructor
    ~ClapTrap () { std::cout << "Destructor Called." << std::endl; }
};

int main ()
{
    ClapTrap clap1("rach");
    ClapTrap clap2(clap1);

    clap1.attack("asd");
    clap1.takeDamage(10);
    clap1.attack("someone");
    clap2.beRepaired(10);
    clap2.takeDamage(19);
    clap2.attack("someone");
    clap2.attack("someone");
    clap2.takeDamage(-1);
    clap2.attack("someone");
    return 0;
}