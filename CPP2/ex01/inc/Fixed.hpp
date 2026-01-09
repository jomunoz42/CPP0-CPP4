
#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include <cmath>

class Fixed
{
    private:

        int                 point;
        static const int    bits;

    public:
    
        Fixed();
        Fixed(const int);
        Fixed(const float);
        Fixed(const Fixed&);
        Fixed& operator=(const Fixed& other);
        ~Fixed();

        int     getRawBits(void) const;
        void    setRawBits(int const raw);
        float   toFloat( void ) const;
        int     toInt( void ) const;
};

std::ostream& operator<<(std::ostream& os, const Fixed& point);

#endif
