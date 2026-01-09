
#include "Fixed.hpp"

const int Fixed::bits = 8;

Fixed::Fixed() : point(0)
{
    // std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int nbr)
{
    // std::cout << "Int constructor called" << std::endl;
    point = nbr * 256;
}

Fixed::Fixed(const float flo)
{
    // std::cout << "Float constructor called" << std::endl;
    point = static_cast<int>(roundf(flo * 256));
}

Fixed::Fixed(const Fixed& fixed)
{
    // std::cout << "Copy constructor called" << std::endl;
    point = fixed.getRawBits();
}

Fixed& Fixed::operator=(const Fixed& fixed)
{
    // std::cout << "Copy assignment operator called" << std::endl;
    if (this != &fixed)
        point = fixed.getRawBits();
    return (*this);
}

Fixed::~Fixed()
{
    // std::cout << "Destructor called" << std::endl;
}

int     Fixed::getRawBits(void) const
{
    // std::cout << "getRawBits member function called" << std::endl;
    return (point);
}

void     Fixed::setRawBits(int const raw)
{
    point = raw;
    // std::cout << "setRawBits member function called;" << std::endl;
}

float Fixed::toFloat(void) const
{
    return (static_cast<float>(point) / 256.0f);
}

int Fixed::toInt(void) const
{
    return (point / 256);
}

std::ostream& operator<<(std::ostream& out, const Fixed& point)
{
    out << point.toFloat();
    return (out);
}

bool Fixed::operator>(const Fixed& other) const 
{
    return (this->point > other.getRawBits());
}

bool Fixed::operator<(const Fixed& other) const
{
    return (this->point < other.getRawBits());
}

bool Fixed::operator>=(const Fixed& other) const
{
    return (this->point >= other.getRawBits());
}

bool Fixed::operator<=(const Fixed& other) const
{
    return (this->point <= other.getRawBits());
}

bool Fixed::operator==(const Fixed& other) const
{
    return (this->point == other.getRawBits());
}

bool Fixed::operator!=(const Fixed& other) const
{
    return (this->point != other.getRawBits());
}

Fixed  Fixed::operator+(const Fixed& f) const
{
    return (this->toFloat() + f.toFloat());
}

Fixed  Fixed::operator-(const Fixed& f) const
{
    return (this->toFloat() - f.toFloat());
}

Fixed  Fixed::operator*(const Fixed& f) const
{
    return (this->toFloat() * f.toFloat());
}

Fixed  Fixed::operator/(const Fixed& f) const
{
    return (this->toFloat() / f.toFloat());
}

Fixed&  Fixed::operator++()
{
    this->point++;
    return (*this);
}

Fixed&  Fixed::operator--()
{
    this->point--;
    return (*this);
}

Fixed  Fixed::operator++(int)
{
    Fixed temp = *this;
    this->point++;
    return (temp);
}

Fixed  Fixed::operator--(int)
{
    Fixed temp = *this;
    this->point--;
    return (temp);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a < b)
        return (a);
    return (b);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (a < b)
        return (a);
    return (b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a > b)
        return (a);
    return (b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (a > b)
        return (a);
    return (b);
}
