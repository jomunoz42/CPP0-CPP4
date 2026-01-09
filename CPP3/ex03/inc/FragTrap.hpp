
#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
    public:

        FragTrap(std::string);
        FragTrap(const FragTrap&);
        FragTrap& operator=(const FragTrap& obj);
        ~FragTrap();

        void        highFivesGuys(void);

    protected:

        static const int    defaultHitPoints = 100;
        static const int    defaultEnergyPoints = 100;
        static const int    defaultAttackDamage = 30;
};

#endif