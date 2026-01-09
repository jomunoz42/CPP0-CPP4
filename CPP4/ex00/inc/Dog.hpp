
#ifndef DOG_H
# define DOG_H

#include <iostream>
#include <string>
#include <stdlib.h>
#include "Animal.hpp"

class Dog : public Animal
{
    public:

        Dog();
        Dog(std::string);
        Dog(const Dog& obj);
        Dog& operator=(const Dog& obj);
        ~Dog();

        void makeSound() const;
};

#endif

