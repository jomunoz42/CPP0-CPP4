
#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice()
{
    this->type = "ice";
    std::cout << "Ice default constructor called" << std::endl;
}

Ice::Ice(const Ice& obj)
{
    std::cout << "Ice copy constructor called" << std::endl;
    this->type = obj.type;
}

Ice& Ice::operator=(const Ice& obj)
{
    std::cout << "Ice copy assignment operator called" << std::endl;

    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

Ice:: ~Ice()
{
    std::cout << "Ice default destructor called" << std::endl;
}

void     Ice::setType(std::string str) {type = str;}

AMateria*   Ice::clone() const
{
    return (new Ice(*this));
}

void        Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
