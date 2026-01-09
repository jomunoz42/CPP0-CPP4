
#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    this->name = name;
    hitPoints = ScavTrap::defaultHitPoints;
    energyPoints = ScavTrap::defaultEnergyPoints;
    attackDamage = ScavTrap::defaultAttackDamage;
    std::cout << "ScavTrap string constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& obj) : ClapTrap(obj)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap default destructor called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& obj)
{
    ClapTrap::operator=(obj);
    std::cout << "ScavTrap copy assignment operator called" << std::endl;
    return (*this);
}

void     ScavTrap::attack(const std::string& target)
{
    if (this->hitPoints == 0)
    {
        std::cerr << "ScavTrap " << this->name << " is already dead!\n";
        return ;
    }
    if (this->hitPoints == 0)
    {
        std::cerr << "ScavTrap " << this->name << " has no energy points\n";
        return ;
    }
    std::cout << "ScavTrap " << this->name << " attacks " << target 
              << ", causing " << this->attackDamage << " points of damage!" << std::endl;
    this->takeEnergyPoints(1);
}

void       ScavTrap::guardGate()
{
    std::cout << "ScavTrap is now in Gate keeper mode." << std::endl;
}
