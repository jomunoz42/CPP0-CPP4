
#ifndef HUMAN_A_HPP
# define HUMAN_A_HPP

#include "Weapon.hpp"
#include <iostream>
#include <string>

class HumanA
{
    private:

        Weapon&         weapon;
        std::string     name;

    public:

        HumanA(std::string, Weapon&);

        void attack(void);

};

#endif