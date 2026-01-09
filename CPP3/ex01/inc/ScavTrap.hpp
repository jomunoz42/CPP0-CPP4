
#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
    public:

        ScavTrap(std::string);
        ScavTrap(const ScavTrap&);
        ScavTrap& operator=(const ScavTrap& obj);
        ~ScavTrap();

        void            attack(const std::string& target);
        void            guardGate();
};

#endif