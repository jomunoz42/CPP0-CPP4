
#ifndef DOG_HPP
# define DOG_HPP

#include <iostream>
#include <string>
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
    private:

        Brain*      brain; 

    public:

        Dog();
        Dog(std::string);
        Dog(const Dog& obj);
        Dog& operator=(const Dog& obj);
        ~Dog();

        void            makeSound() const;
        Brain*           getBrain(void);
};

#endif

