
#include "AMateria.hpp"

AMateria::AMateria()
{
    std::cout << "AMateria default constructor called" << std::endl;
}

AMateria::AMateria(std::string const & type)
{
    this->type = type;
    std::cout << "AMateria string constructor called" << std::endl;
}

AMateria::AMateria(const AMateria& obj)
{
    std::cout << "AMateria copy constructor called" << std::endl;
    this->type = obj.type;
}

AMateria& AMateria::operator=(const AMateria& obj)
{
    std::cout << "AMateria copy assignment operator called" << std::endl;

    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

AMateria:: ~AMateria()
{
    std::cout << "AMateria default destructor called" << std::endl;
}

std::string const& AMateria::getType() const {return (type);}

void               AMateria::use(ICharacter& target) {(void)target;}