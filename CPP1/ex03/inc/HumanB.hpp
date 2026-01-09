
#ifndef HUMAN_B_HPP
# define HUMAN_B_HPP

#include "Weapon.hpp"
#include <iostream>
#include <string>

class HumanB
{
    private:

        Weapon*         weapon;
        std::string     name;

    public:
    
        HumanB(std::string);

        void setWeapon(Weapon&);
        void attack(void);

};

#endif