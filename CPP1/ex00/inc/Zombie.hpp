
#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>
#include <string>
#include <stdlib.h>

class Zombie
{
    private:

        std::string name;

    public:

        Zombie(void);
        ~Zombie(void);

        void    setName(std::string name);
        void    announce(void);
};

void    randomChump(std::string name);
Zombie* newZombie(std::string name);

#endif