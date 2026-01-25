
#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <iostream>
#include <string>
#include <stdlib.h>

class Animal
{

    protected:

        std::string type;

    public:

        Animal();
        Animal(const Animal& obj);
        Animal& operator=(const Animal& obj);
        virtual ~Animal();

        virtual         void makeSound() const;

        std::string     getType(void) const;
};

#endif

