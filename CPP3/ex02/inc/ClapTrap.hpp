
#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>
#include <string>
#include <stdlib.h>

class ClapTrap
{
    protected:

        std::string     name;
        unsigned int    hitPoints;
        unsigned int    energyPoints;
        unsigned int    attackDamage;

    public:

        ClapTrap(std::string);
        ClapTrap(std::string, unsigned int, unsigned int, unsigned int);
        ClapTrap(const ClapTrap&);
        ClapTrap& operator=(const ClapTrap& obj);
        ~ClapTrap();

        std::string     getName(void) const;
        unsigned int    getHitPoints(void) const;
        unsigned int    getEnergyPoints(void) const;
        unsigned int    getAttackDamage(void) const;

        void            attack(const std::string& target);
        void            takeDamage(unsigned int amount);
        void            beRepaired(unsigned int amount);

        void            takeEnergyPoints(unsigned int amount);
};

#endif

