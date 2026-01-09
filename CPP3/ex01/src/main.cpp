
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void) 
{
    ScavTrap    a("Lorde Scav");
    ScavTrap    b(a);
    ScavTrap    c("Noname");

    c = a;

    std::cout << "\n";

    std::cout << "ScavTrap HitPoints    -->  " << a.getHitPoints() << std::endl;
    std::cout << "ScavTrap EnergyPoints -->  " << a.getEnergyPoints() << std::endl;
    std::cout << "ScavTrap AttackDamage -->  " << a.getAttackDamage() << std::endl;

    std::cout << "\nProof of copy constructor and copy assignment operator working\n\n";

    for (int i = 0; i < 50; i++)
        b.attack("Jaqueline");
    std::cout << "ScavTrap EnergyPoints -->  " << b.getEnergyPoints() << std::endl;

    std::cout << "\nProof that ScavTrap can't do anything with energy points\n\n";

    b.attack("Jaqueline");

    std::cout << "\n";

    c.guardGate();

    std::cout << "\n";

    return (0);
}
