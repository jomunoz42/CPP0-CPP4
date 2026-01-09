
#include "Zombie.hpp"

void    randomChump(std::string name)
{
    Zombie  dead;
    
    dead.setName(name);
    dead.announce();
}
