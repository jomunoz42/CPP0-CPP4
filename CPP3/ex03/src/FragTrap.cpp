
#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    this->name = name;
    hitPoints = FragTrap::defaultHitPoints;
    energyPoints = FragTrap::defaultEnergyPoints;
    attackDamage = FragTrap::defaultAttackDamage;
    std::cout << "FragTrap string constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap& obj) : ClapTrap(obj)
{
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap default destructor called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& obj)
{
    ClapTrap::operator=(obj);
    std::cout << "FragTrap copy assignment operator called" << std::endl;
    return (*this);
}

void    FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap requests a positive high-five from you  :D" << std::endl;
}
