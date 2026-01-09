
#ifndef POINT_HPP
# define POINT_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include <cmath>

class Point
{
    private:

        const Fixed x;
        const Fixed y;

    public:

        Point();
        Point(const float, const float);
        Point(const Point&);
        ~Point();
        
        Point& operator=(const Point& point);
        const Fixed&     getX(void) const;
        const Fixed&     getY(void) const;
        void             setXY(const float, const float);
};

bool bsp( Point const a, Point const b, Point const c, Point const point);

#endif