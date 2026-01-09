
#include "Fixed.hpp"
#include "Point.hpp"

int main( void ) 
{
    Point a(0, 0), b(4, 0), c(0, 4);

    Point p1(1, 1);                     // inside
    Point p2(3, 3);                     // outside
    Point p3(2, -1);                    // outside
    Point p4(2, 0);                     // edge
    Point p5(0, 0);                     // vertex (2 edges)
    Point p6(3, 0.023);                 // inside
    Point p7(2.33, 1.1111);             // inside

    std::cout << "\n";
    std::cout << "The point is inside:          " << bsp(a, b, c, p1) << std::endl;
    std::cout << "The point is outside:         " << bsp(a, b, c, p2) << std::endl;
    std::cout << "The point is outside:         " << bsp(a, b, c, p3) << std::endl;
    std::cout << "The point is on the edge:     " << bsp(a, b, c, p4) << std::endl;
    std::cout << "The point is on the vertex:   " << bsp(a, b, c, p5) << std::endl;
    std::cout << "The point is inside:          " << bsp(a, b, c, p6) << std::endl;
    std::cout << "The point is inside:          " << bsp(a, b, c, p7) << std::endl;
    std::cout << "\n";

    return (0);
}
