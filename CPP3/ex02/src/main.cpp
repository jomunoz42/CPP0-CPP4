
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void) 
{
    FragTrap    a("Eusebio");
    FragTrap    b(a);
    FragTrap    c("Noname");

    c = a;

    std::cout << "\n";

    std::cout << "FragTrap HitPoints    -->  " << c.getHitPoints() << std::endl;
    std::cout << "FragTrap EnergyPoints -->  " << c.getEnergyPoints() << std::endl;
    std::cout << "FragTrap AttackDamage -->  " << c.getAttackDamage() << std::endl;

    std::cout << "\nProof of copy constructor and copy assignment operator working\n\n";

    a.attack("Jaqueline");
    b.attack("Jaqueline");
    c.attack("Jaqueline");

    std::cout << "\n";
    
    c.highFivesGuys();

    std::cout << "\n";

    return (0);
}
