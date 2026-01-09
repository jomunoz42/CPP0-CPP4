
#include "Cat.hpp"

Cat::Cat() : Animal()
{
    type = "Cat";
    std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(std::string str) : Animal()
{
    (void)str;
    type = "Cat";
    std::cout << "Cat string constructor called" << std::endl;
}

Cat::Cat(const Cat& obj)
{
    std::cout << "Cat copy constructor called" << std::endl;
    this->type = obj.type;
}

Cat:: ~Cat()
{
        std::cout << "Cat default destructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& obj)
{
    std::cout << "Cat copy assignment operator called" << std::endl;

    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

void Cat::makeSound() const 
{
    std::cout << "Miiiiiiiiiiiiaaaaaaaaaauuuuuuuuuuuuuuuuuuuu" << std::endl;
}