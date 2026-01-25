
#ifndef CAT_HPP
# define CAT_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include "Animal.hpp"

class Cat : public Animal
{
    public:

        Cat();
        Cat(const Cat& obj);
        Cat& operator=(const Cat& obj);
        ~Cat();

        void makeSound() const;
};

#endif
