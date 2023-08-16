#include "DiamondTrap.hpp"

int main() {
    DiamondTrap diamond("ME");

    diamond.attack("target"); 
    diamond.highFivesGuys();   
    diamond.whoAmI();
    std::cout<< "\n" << std::endl;
    diamond.takeDamage(99);
    DiamondTrap b(DiamondTrap("hello"));     
    b.attack("someone");
    b.takeDamage(1);
    b.attack("someone");
    return 0;
}