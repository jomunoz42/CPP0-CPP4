
#ifndef BRAIN_HPP
# define BRAIN_HPP

#include <iostream>
#include <string>

class Brain
{
    protected:

        std::string         ideias[100];

    public:

        Brain();
        Brain(std::string);
        Brain(const Brain& obj);
        Brain& operator=(const Brain& obj);
        ~Brain();

        void        sayFirstIdeia(void) const;
        void        setFirstIdeia(int, std::string);

};

#endif

