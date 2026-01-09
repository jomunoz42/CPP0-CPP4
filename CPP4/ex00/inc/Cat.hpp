
#ifndef CAT_H
# define CAT_H

#include <iostream>
#include <string>
#include <stdlib.h>
#include "Animal.hpp"

class Cat : public Animal
{
    public:

        Cat();
        Cat(std::string);
        Cat(const Cat& obj);
        Cat& operator=(const Cat& obj);
        ~Cat();

        void makeSound() const;
};

#endif
