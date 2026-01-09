
#include "Brain.hpp"

Brain::Brain()
{
    for (int i = 0; i < 100; i++)
        ideias[i] = "";
    std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain(std::string str)
{
    for (int i = 0; i < 100; i++)
        ideias[i] = str;
    std::cout << "Brain string constructor called" << std::endl;
}

Brain::Brain(const Brain& obj)
{
    std::cout << "Brain copy constructor called" << std::endl;
    for (int i = 0; i < 100; i++)
        ideias[i] = obj.ideias[i];
}

Brain:: ~Brain()
{
    std::cout << "Brain default destructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& obj)
{
    std::cout << "Brain copy assignment operator called" << std::endl;

    if (this != &obj)
    {
        for (int i = 0; i < 100; i++)
            ideias[i] = obj.ideias[i];
    }
    return (*this);
}

void       Brain::sayFirstIdeia(void) const {std::cout << ideias[0] << std::endl;}

void       Brain::setFirstIdeia(int i, std::string str) {ideias[i] = str;}
