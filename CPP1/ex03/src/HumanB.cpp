
#include "HumanB.hpp"
#include "Weapon.hpp"

HumanB::HumanB(std::string str) {name = str, weapon = NULL;}

void HumanB::attack(void)
{
    if (weapon)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    else
        std::cout << name << " doesn't have a weapon." << std::endl;
}

void HumanB::setWeapon(Weapon& iron) {weapon = &iron;}