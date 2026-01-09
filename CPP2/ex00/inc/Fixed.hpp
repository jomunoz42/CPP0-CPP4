
#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <string>
#include <stdlib.h>

class Fixed
{
    private:

        int                 point;
        static const int    bits;

    public:

        Fixed();
        Fixed(const Fixed&);
        Fixed& operator=(const Fixed& other);
        ~Fixed();

        int     getRawBits(void) const;
        void    setRawBits(int const raw);
};

#endif
