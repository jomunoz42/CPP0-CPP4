
#ifndef ICE_HPP
# define ICE_HPP

#include <iostream>
#include <string>
#include "AMateria.hpp"

class Ice : public AMateria
{   
    public:
    
        Ice();
        Ice(const Ice& obj);
        Ice& operator=(const Ice& obj);
        ~Ice();
        
        void        setType(std::string);
        AMateria*   clone() const;

        void        use(ICharacter&);
};

#endif