
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type()
{
    type = "Cow";
    std::cout << "WrongAnimal default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(std::string str)
{
    (void)str;
    type = "Cow";
    std::cout << "WrongAnimal string constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& obj)
{
    std::cout << "WrongAnimal copy constructor called" << std::endl;
    this->type = obj.type;
}

WrongAnimal:: ~WrongAnimal()
{
        std::cout << "WrongAnimal default destructor called" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& obj)
{
    std::cout << "WrongAnimal copy assignment operator called" << std::endl;

    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

void WrongAnimal::makeSound() const
{
    std::cout << "MUUUUUUUUUUUUUUUUUUUUUUUUUUU   (I am a cow)" << std::endl;
}

std::string     WrongAnimal::getType(void) const {return (type);}
