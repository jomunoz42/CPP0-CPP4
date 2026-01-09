
#ifndef WRONGCAT_H
# define WRONGCAT_H

#include <iostream>
#include <string>
#include <stdlib.h>
#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
    public:

        WrongCat();
        WrongCat(std::string);
        WrongCat(const WrongCat& obj);
        WrongCat& operator=(const WrongCat& obj);
        ~WrongCat();

        void            makeSound() const;

        std::string     getType(void) const;
};

#endif
