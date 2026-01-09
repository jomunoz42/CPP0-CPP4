
#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap string constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name, unsigned int life, 
    unsigned int energy, unsigned int damage)
        : name(name), hitPoints(life), energyPoints(energy), attackDamage(damage)
{
    std::cout << "ClapTrap complete constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& obj)
{
    std::cout << "ClapTrap copy constructor called" << std::endl;

    name = obj.getName();
    hitPoints = obj.getHitPoints();
    energyPoints = obj.getEnergyPoints();
    attackDamage = obj.getAttackDamage();
}

ClapTrap& ClapTrap::operator=(const ClapTrap& obj)
{
    std::cout << "ClapTrap copy assignment operator called" << std::endl;

    if (this != &obj)
    {
        name = obj.getName();
        hitPoints = obj.getHitPoints();
        energyPoints = obj.getEnergyPoints();
        attackDamage = obj.getAttackDamage();
    }
    return (*this);
}

ClapTrap:: ~ClapTrap() 
{
    std::cout << "ClapTrap default destructor called" << std::endl;
}

std::string     ClapTrap::getName(void) const {return (name);}

unsigned int    ClapTrap::getHitPoints(void) const {return (hitPoints);}

unsigned int    ClapTrap::getEnergyPoints(void) const {return (energyPoints);} 

unsigned int    ClapTrap::getAttackDamage(void) const {return (attackDamage);}

void ClapTrap::attack(const std::string& target)
{
    if (this->hitPoints == 0)
    {
        std::cerr << "ClapTrap " << this->name << " is already dead!\n";
        return ;
    }
    if (this->energyPoints == 0)
    {
        std::cerr << "ClapTrap " << this->name << " has no energy points\n";
        return ;
    }
    std::cout << "ClapTrap " << this->name << " attacks " << target 
              << ", causing " << this->attackDamage << " points of damage!" << std::endl;
    this->takeEnergyPoints(1);
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (this->hitPoints == 0)
    {
        std::cerr << "ClapTrap " << this->name << " is already dead!\n";
        return ;
    }
    std::cout << "ClapTrap " << this->name << " took "
              << amount << " points of damage!" << std::endl;
    if (this->hitPoints < amount)
        this->hitPoints = 0;
    else
        this->hitPoints -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (this->hitPoints == 0)
    {
        std::cerr << "ClapTrap " << this->name << " is already dead!\n";
        return ;
    }
    if (this->energyPoints == 0)
    {
        std::cerr << "ClapTrap " << this->name << " has no energy points\n";
        return ;
    }
    std::cout << "ClapTrap " << this->name << " repaired itself regaining "
              << amount << " hit points!" << std::endl;
    this->hitPoints += amount;
    this->takeEnergyPoints(1);
}

void    ClapTrap::takeEnergyPoints(unsigned int amount)
{
    if (this->energyPoints < amount)
        this->energyPoints = 0;
    else
        this->energyPoints -= amount;
}
