
#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructor called" << std::endl;
    type = "Cat";
    brain = new Brain("I am a " + type + " bruh...");
    brain->sayFirstIdeia();
}

Cat::Cat(const Cat& obj) : Animal(obj)
{
    std::cout << "Cat copy constructor called" << std::endl;
    brain = new Brain(*(obj.brain));
}

Cat& Cat::operator=(const Cat& obj)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &obj)
    {
        Animal::operator=(obj);
        delete this->brain;
        brain = new Brain(*(obj.brain));
    }
    return (*this);
}

Cat:: ~Cat()
{
    brain->sayFirstIdeia();
    delete brain;
    std::cout << "Cat default destructor called" << std::endl;
}

void Cat::makeSound() const 
{
    std::cout << "Miiiiiiiiiiiiaaaaaaaaaauuuuuuuuuuuuuuuuuuuu" << std::endl;
}

Brain*       Cat::getBrain(void) {return (brain);}
