
#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    std::cout << "MateriaSource default constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
        learned[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& obj)
{
    std::cout << "MateriaSource copy constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
    {
        // if (learned[i])
        //     delete learned[i];
        learned[i] = NULL;

        if (obj.learned[i])
            learned[i] = obj.learned[i]->clone();
    }
}

MateriaSource& MateriaSource::operator=(const MateriaSource& obj)
{
    std::cout << "MateriaSource copy assignment operator called" << std::endl;
    if (this != &obj)
    {
        for (int i = 0; i < 4; i++)
        {
            // if (learned[i])
            //     delete learned[i];
            learned[i] = NULL;

            if (obj.learned[i])
                learned[i] = obj.learned[i]->clone();
        }
    }
    return (*this);
}

MateriaSource::~MateriaSource()
{
    std::cout << "MateriaSource default destructor called" << std::endl;
    for (int i = 0; i < 4; i++)
        delete learned[i];
}

void        MateriaSource::learnMateria(AMateria* m)
{
    for (int i = 0; i < 4; i++)
    {
        if (!learned[i])
        {
            learned[i] = m;
            return ;
        }
    }
    std::cout << "No slots for new materia, deleted\n\n";
    delete m;
}

AMateria*   MateriaSource::createMateria(std::string const& type)
{
    for (int i = 0; i < 4; i++)
    {
        if (learned[i] && learned[i]->getType() == type)
            return learned[i]->clone();
    }
    std::cout << "The type requested doesn't exist\n\n";
    return (0);
}
