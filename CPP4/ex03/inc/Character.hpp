
#ifndef CHARACTER_HPP
# define CHARACTER_HPP

#include <iostream>
#include <string>
#include "AMateria.hpp"
#include "ICharacter.hpp"

class Character : public ICharacter
{
    private:

        std::string      name;
        AMateria*        slots[4];
        AMateria*        floor[100];
        int              floorCount;

    public:
    
        Character(std::string);
        Character(const Character& obj);
        Character& operator=(const Character& obj);
        virtual ~Character();
    
        std::string const& getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);
};

#endif