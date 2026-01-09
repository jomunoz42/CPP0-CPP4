
#include "Zombie.hpp"

Zombie* newZombie(std::string name)
{
    Zombie  *dead;
    
    dead = new Zombie;
    if (!dead)
    {
        std::cerr << "Memory allocation failed\n";
        exit(1);
    }
    dead->setName(name);
    return (dead);
}
