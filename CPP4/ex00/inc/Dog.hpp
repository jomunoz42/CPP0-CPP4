
#ifndef DOG_HPP
# define DOG_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "Animal.hpp"

class Dog : public Animal
{
    public:

        Dog();
        Dog(const Dog& obj);
        Dog& operator=(const Dog& obj);
        ~Dog();

        void makeSound() const;
};

#endif

