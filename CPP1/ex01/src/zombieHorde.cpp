
#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    Zombie  *dead;
    Zombie  *temp;
    int i = 0;

    if (N < 1)
        return (NULL);
    dead = new Zombie[N];
    if (!dead)
    {
        std::cout << "Memory allocation failed\n";
        exit(1);
    }
    temp = dead;
    while(i < N)
    {
        temp[i].setName(name);
        i++;
    }
    return (dead);
}
