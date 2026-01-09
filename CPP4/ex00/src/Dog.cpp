
#include "Dog.hpp"

Dog::Dog() : Animal()
{
    type = "Dog";
    std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(std::string str) : Animal()
{
    (void)str;
    type = "Dog";
    std::cout << "Dog string constructor called" << std::endl;
}

Dog::Dog(const Dog& obj)
{
    std::cout << "Dog copy constructor called" << std::endl;
    this->type = obj.type;
}

Dog:: ~Dog()
{
        std::cout << "Dog default destructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& obj)
{
    std::cout << "Dog copy assignment operator called" << std::endl;

    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

void Dog::makeSound() const
{
    std::cout << "au-au-au wau-wau wau-wau wouf-wouf wouf-wouf" << std::endl;
}