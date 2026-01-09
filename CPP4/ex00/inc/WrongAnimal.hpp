
#ifndef WRONGANIMAL_H
# define WRONGANIMAL_H

#include <iostream>
#include <string>
#include <stdlib.h>

class WrongAnimal
{
    protected:

        std::string type;

    public:

        WrongAnimal();
        WrongAnimal(std::string);
        WrongAnimal(const WrongAnimal& obj);
        WrongAnimal& operator=(const WrongAnimal& obj);
        ~WrongAnimal();

        void            makeSound() const;

        std::string     getType(void) const;
};

#endif
