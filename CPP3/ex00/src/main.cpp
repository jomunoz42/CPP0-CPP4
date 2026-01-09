
#include "ClapTrap.hpp"

int main(void) 
{
    ClapTrap    a("Eusebio");
    ClapTrap    b(a);
    ClapTrap    c("Noname");

    c = a;

    std::cout << "\n";

    a.attack("Jaqueline");
    a.beRepaired(5);
    std::cout << "Eusebio has " << a.getHitPoints() << " life" << std::endl;
    a.takeDamage(15);
    std::cout << "Eusebio has " << a.getHitPoints() << " life" << std::endl;
    std::cout << "\nProof that ClapTrap can't do anything with no life\n\n";
    a.attack("Jaqueline");
    a.beRepaired(1);
    a.takeDamage(1);
    
    std::cout << "\nProof of copy constructor and copy assignment operator working\n\n";

    for (int i = 0; i < 10; i++)
        b.attack("Jaqueline");
    std::cout << "Eusebio has " << b.getEnergyPoints() << " energy points" << std::endl;

    std::cout << "\nProof that ClapTrap can't do anything with energy points\n\n";

    b.attack("Jaqueline");
    b.beRepaired(1);

    std::cout << "\n\n";

    c.attack("Jaqueline");
    c.beRepaired(5);
    c.takeDamage(10);

    std::cout << "\n";
    
    return (0);
}
