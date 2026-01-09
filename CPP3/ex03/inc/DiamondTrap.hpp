
#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{
    private:

        std::string     name;

    public:

        DiamondTrap(std::string);
        DiamondTrap(const DiamondTrap&);
        DiamondTrap& operator=(const DiamondTrap& obj);
        ~DiamondTrap();

        void        whoAmI();
};

#endif
