
#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:

        ScavTrap(std::string);
        ScavTrap(const ScavTrap&);
        ScavTrap& operator=(const ScavTrap& obj);
        ~ScavTrap();

        void            attack(const std::string& target);
        void            guardGate();

    protected:

        static const int    defaultHitPoints = 100;
        static const int    defaultEnergyPoints = 50;
        static const int    defaultAttackDamage = 20;
};

#endif