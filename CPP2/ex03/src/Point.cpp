
#include "Fixed.hpp"
#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::Point(const float flo1, const float flo2) : x(flo1), y(flo2) {}

Point::Point(const Point& point) : x(point.getX()), y(point.getY()) {}

Point& Point::operator=(const Point& point)
{
    (void)point;
    return (*this);
}

Point::~Point() {}

const Fixed&     Point::getX(void) const {return (x);}

const Fixed&     Point::getY(void) const {return (y);}
