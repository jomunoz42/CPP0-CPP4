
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
        ~Fixed();
        
        Fixed& operator=(const Fixed& other);
        bool operator>(const Fixed& f) const;
        bool operator<(const Fixed& f) const;
        bool operator>=(const Fixed& f) const;
        bool operator<=(const Fixed& f) const;
        bool operator==(const Fixed& f) const;
        bool operator!=(const Fixed& f) const;
        Fixed operator+(const Fixed& f) const;
        Fixed operator-(const Fixed& f) const;
        Fixed operator*(const Fixed& f) const;
        Fixed operator/(const Fixed& f) const;
        Fixed& operator++();
        Fixed& operator--();
        Fixed operator++(int);
        Fixed operator--(int);

        int     getRawBits(void) const;
        void    setRawBits(int const raw);
        float   toFloat( void ) const;
        int     toInt( void ) const;

        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);
};

std::ostream& operator<<(std::ostream& os, const Fixed& point);

#endif
