
#include "Cat.hpp"

Cat::Cat() : Animal()
{
    type = "Cat";
    std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(const Cat& obj) : Animal(obj)
{
    std::cout << "Cat copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& obj)
{
    std::cout << "Cat copy assignment operator called" << std::endl;

    if (this != &obj)
       Animal::operator=(obj);
    return (*this);
}

Cat:: ~Cat()
{
    std::cout << "Cat default destructor called" << std::endl;
}

void Cat::makeSound() const 
{
    std::cout << "Miiiiiiiiiiiiaaaaaaaaaauuuuuuuuuuuuuuuuuuuu" << std::endl;
}