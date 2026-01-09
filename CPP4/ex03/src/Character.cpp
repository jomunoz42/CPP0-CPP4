
#include "Character.hpp"

Character::Character(std::string str)
{
    std::cout << "Character string constructor called" << std::endl;
    this->name = str;
    for (int i = 0; i < 4; i++)
        slots[i] = NULL;
    for (int i = 0; i < 100; i++)
        floor[i] = NULL;
    floorCount = 0;
}

Character::Character(const Character& obj)
{
    std::cout << "Character copy constructor called" << std::endl;
    this->name = obj.name;
    for (int i = 0; i < 4; i++)
    {
        slots[i] = NULL;
        if (obj.slots[i])
            slots[i] = obj.slots[i]->clone();
    }
    floorCount = obj.floorCount;
    for (int i = 0; i < floorCount; i++)
        floor[i] = obj.floor[i]->clone();
}

Character& Character::operator=(const Character& obj)
{
    std::cout << "Character copy assignment operator called" << std::endl;

    if (this != &obj)
    {
        this->name = obj.name;
        for (int i = 0; i < 4; i++)
        {
            delete slots[i];
            slots[i] = NULL;
            if (obj.slots[i])
                slots[i] = obj.slots[i]->clone();
        }
        floorCount = obj.floorCount;
        for (int i = 0; i < floorCount; i++)
            floor[i] = obj.floor[i]->clone();
    }
    return (*this);
}

Character::~Character()
{
    std::cout << "Character default destructor called" << std::endl;
    for (int i = 0; i < 4; i++)
        delete slots[i];  // is checking first better?
    for (int i = 0; i < floorCount; i++)
        delete floor[i];
}

std::string const& Character::getName() const {return (name);}

void Character::equip(AMateria* m)
{
    if (!m)
        return ;

    for (int i = 0; i < 4; i++)
    {
        if (!slots[i])
        {
            slots[i] = m;
            return ;
        }
    }
}

void Character::unequip(int idx)
{
    if (idx >= 0 && idx < 4 && slots[idx])
    {
        floor[floorCount++] = slots[idx];
        slots[idx] = NULL;
    }
}

void Character::use(int idx, ICharacter& target)
{
    if (idx >= 0 && idx < 4 && slots[idx])
        slots[idx]->use(target);
}
