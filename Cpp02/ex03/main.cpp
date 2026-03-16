#include <iostream>
#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point);

int main(void)
{
	Point a(0, 0);
	Point b(10, 0);
	Point c(0, 10);

	Point p1(1, 9);
	Point p2(0, 9);

	std::cout << "p1 inside triangle: " << bsp(a, b, c, p1) << std::endl;
	std::cout << "p2 inside triangle: " << bsp(a, b, c, p2) << std::endl;

	return 0;
}
