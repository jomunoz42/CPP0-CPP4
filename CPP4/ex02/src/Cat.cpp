
#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructor called" << std::endl;
    type = "Cat";
    brain = new Brain("I am a " + type + " bruh...");
    brain->sayFirstIdeia();
}

Cat::Cat(std::string str) : Animal()
{
    std::cout << "Cat string constructor called" << std::endl;
    (void)str;
    type = "Cat";
    brain = new Brain("I am a " + type + " bruh...");
    brain->sayFirstIdeia();
}

Cat::Cat(const Cat& obj)
{
    std::cout << "Cat copy constructor called" << std::endl;
    this->type = obj.type;
    brain = new Brain(*(obj.brain));
}

Cat:: ~Cat()
{
    brain->sayFirstIdeia();
    delete brain;
    std::cout << "Cat default destructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& obj)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &obj)
    {
        this->type = obj.type;
        delete this->brain;
        brain = new Brain(*(obj.brain));
    }
    return (*this);
}

void Cat::makeSound() const 
{
    std::cout << "Miiiiiiiiiiiiaaaaaaaaaauuuuuuuuuuuuuuuuuuuu" << std::endl;
}

Brain*       Cat::getBrain(void) {return (brain);}
