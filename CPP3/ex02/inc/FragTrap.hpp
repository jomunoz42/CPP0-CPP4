
#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
    public:

        FragTrap(std::string);
        FragTrap(const FragTrap&);
        FragTrap& operator=(const FragTrap& obj);
        ~FragTrap();

        void        highFivesGuys(void);
};

#endif