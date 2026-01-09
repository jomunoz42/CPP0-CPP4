
#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string n)
    : ClapTrap(n + "_clap_name"), ScavTrap(n + "_clap_name"), FragTrap(n + "_clap_name"), name(n) 
{
    hitPoints = FragTrap::defaultHitPoints;
    energyPoints = ScavTrap::defaultEnergyPoints;
    attackDamage = FragTrap::defaultAttackDamage;
    std::cout << "DiamondTrap string constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& obj)
    : ClapTrap(obj), ScavTrap(obj), FragTrap(obj), name(obj.name)
{
    std::cout << "DiamondTrap copy constructor called" << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& obj)
{
    ScavTrap::operator=(obj);
    name = obj.name;
    std::cout << "DiamondTrap copy assignment operator called" << std::endl;
    return (*this);
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap default destructor called" << std::endl;
}

void        DiamondTrap::whoAmI()
{
    std::cout << "ClapTrap name     --->   " << getName() << std::endl;
    std::cout << "DiamondTrap name  --->   " << this->name << std::endl;
}
