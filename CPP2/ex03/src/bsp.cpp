
#include "Fixed.hpp"
#include "Point.hpp"

static Fixed getSign(Point const p1, Point const p2, Point const p3)
{
    return (p2.getX() - p1.getX()) * (p3.getY() - p1.getY()) - 
            (p3.getX() - p1.getX()) * (p2.getY() - p1.getY());
}

static int isSameSide(Point const edge_p1, Point const edge_p2, Point const other_point, Point const test_point)
{
    Fixed sign1, sign2;

    sign1 = getSign(edge_p1, edge_p2, test_point);
    sign2 = getSign(edge_p1, edge_p2, other_point);

    if (sign1 == 0)
        return (-1);
    if ((sign1 > 0 && sign2 > 0 ) || (sign1 < 0 && sign2 < 0))
        return (1);
    else
        return (0);
}

bool bsp(Point const p1, Point const p2, Point const p3, Point const point)
{
    int field1, field2, field3;

    field1 = isSameSide(p1, p2, p3, point);
    field2 = isSameSide(p2, p3, p1, point);
    field3 = isSameSide(p1, p3, p2, point);

    if (field1 == -1 || field2 == -1 || field3 == -1)
        return (false);
    if (field1 == 1 && field2 == 1 && field3 == 1)
        return (true);
    else
        return (false);
}
