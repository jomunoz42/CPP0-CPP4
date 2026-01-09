
#include "Zombie.hpp"

int main(void)
{
    Zombie  *dead;
    
    randomChump("Sir_Brains_A_Lot");
    dead = newZombie("Sir_Rottingham");
    dead->announce();
    delete (dead);
    return (0);
}
