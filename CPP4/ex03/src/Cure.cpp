
#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure()
{ 
    this->type = "cure";
    std::cout << "Cure default constructor called" << std::endl;
}

Cure::Cure(const Cure& obj)
{
    std::cout << "Cure copy constructor called" << std::endl;
    this->type = obj.type;
}

Cure& Cure::operator=(const Cure& obj)
{
    std::cout << "Cure copy assignment operator called" << std::endl;

    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

Cure:: ~Cure()
{
    std::cout << "Cure default destructor called" << std::endl;
}

void     Cure::setType(std::string str) {type = str;}

AMateria*   Cure::clone() const
{
    return (new Cure(*this));
}

void        Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}
