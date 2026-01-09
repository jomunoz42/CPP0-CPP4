
#include "Dog.hpp"
#include "Brain.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Dog default constructor called" << std::endl;
    type = "Dog";
    brain = new Brain("I am a " + type + " bruh...");
    brain->sayFirstIdeia();
}

Dog::Dog(std::string str) : Animal()
{
    std::cout << "Dog string constructor called" << std::endl;
    (void)str;
    type = "Dog";
    brain = new Brain("I am a " + type + " bruh...");
    brain->sayFirstIdeia();
}

Dog::Dog(const Dog& obj)
{
    std::cout << "Dog copy constructor called" << std::endl;
    this->type = obj.type;
    brain = new Brain(*(obj.brain));
}

Dog& Dog::operator=(const Dog& obj)
{
    std::cout << "Dog copy assignment operator called" << std::endl;

    if (this != &obj)
    {
        this->type = obj.type;
        delete this->brain;
        brain = new Brain(*(obj.brain));
    }
    return (*this);
}

Dog:: ~Dog()
{
    brain->sayFirstIdeia();
    delete brain;
    std::cout << "Dog default destructor called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "au-au-au wau-wau wau-wau wouf-wouf wouf-wouf" << std::endl;
}

Brain*   Dog::getBrain(void) {return (brain);}