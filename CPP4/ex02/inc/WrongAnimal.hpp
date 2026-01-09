
#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

#include <iostream>
#include <string>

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
