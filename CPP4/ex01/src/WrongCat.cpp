
#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
    type = "WrongCat";
    std::cout << "WrongCat default constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& obj) : WrongAnimal(obj)
{
    std::cout << "WrongCat copy constructor called" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& obj)
{
    std::cout << "WrongCat copy assignment operator called" << std::endl;

    if (this != &obj)
        WrongAnimal::operator=(obj);
    return (*this);
}

WrongCat:: ~WrongCat()
{
    std::cout << "WrongCat default destructor called" << std::endl;
}

void WrongCat::makeSound() const 
{
    std::cout << "Miiiiiiiiiiiiaaaaaaaaaauuuuuuuuuuuuuuuuuuuu" << std::endl;
}

std::string     WrongCat::getType(void) const {return (type);}

