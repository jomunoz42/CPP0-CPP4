
#include "Zombie.hpp"
Zombie* zombieHorde( int N, std::string name );

int main(void)
{
    Zombie  *dead;
    Zombie  *temp;
    int     i = 0, nbr = 20;

    dead = zombieHorde(nbr, "Random_Rotto");
    if (!dead)
        return (std::cerr << "Invalid Horde number\n", 1);
    temp = dead;
    while(i < nbr)
    {
        temp[i].announce();
        i++;
    }
    delete[] dead;
    return (0);
}
