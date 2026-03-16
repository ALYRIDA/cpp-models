#include "Point.hpp"

static Fixed area(Point const a, Point const b, Point const c)
{
	return Fixed(
		(a.getX() * (b.getY() - c.getY())) +
		(b.getX() * (c.getY() - a.getY())) +
		(c.getX() * (a.getY() - b.getY()))
	);
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed a1 = area(point, a, b);
	Fixed a2 = area(point, b, c);
	Fixed a3 = area(point, c, a);

	bool hasNeg = (a1 < Fixed(0)) || (a2 < Fixed(0)) || (a3 < Fixed(0));
	bool hasPos = (a1 > Fixed(0)) || (a2 > Fixed(0)) || (a3 > Fixed(0));

	return !(hasNeg && hasPos);
}
