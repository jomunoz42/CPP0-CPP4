
#ifndef ANIMAL_H
# define ANIMAL_H

#include <iostream>
#include <string>
#include <stdlib.h>

class Animal
{

    protected:

        std::string type;

    public:

        Animal();
        Animal(std::string);
        Animal(const Animal& obj);
        Animal& operator=(const Animal& obj);
        virtual ~Animal();

        virtual         void makeSound() const;

        std::string     getType(void) const;
};

#endif

