
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main(void) 
{
    DiamondTrap    a("Eusebio");
    DiamondTrap    b(a);
    DiamondTrap    c("Noname");

    c = a;

    std::cout << "\n";

    std::cout << "DiamondTrap HitPoints    -->  " << c.getHitPoints() << std::endl;
    std::cout << "DiamondTrap EnergyPoints -->  " << c.getEnergyPoints() << std::endl;
    std::cout << "DiamondTrap AttackDamage -->  " << c.getAttackDamage() << std::endl;

    std::cout << "\nProof of copy constructor and copy assignment operator working\n\n";

    a.attack("Jaqueline");
    b.attack("Jaqueline");
    c.attack("Jaqueline");

    std::cout << "\n";
    
    a.whoAmI();

    std::cout << "\n";

    return (0);
}
