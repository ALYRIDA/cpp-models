#include "Fixed.hpp"
#include <cmath>


// Orthodox Canonical Form

Fixed::Fixed() : _rawBits(0) {}

Fixed::Fixed(const Fixed &other)
{
	*this = other; 
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		_rawBits = other._rawBits;
	return *this;
}

Fixed::~Fixed() {}

// Constructor

Fixed::Fixed(const int value)
{
	_rawBits = value << _fractionalBits;
}

Fixed::Fixed(const float value)
{
	_rawBits = roundf(value * (1 << _fractionalBits));
}

// Conversions

float Fixed::toFloat(void) const
{
	return (float)_rawBits / (1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
	return _rawBits >> _fractionalBits;
}

// Comparisons

bool Fixed::operator>(const Fixed &other) const
{
	return _rawBits > other ._rawBits;
}

bool Fixed::operator<(const Fixed &other) const
{
	return _rawBits < other ._rawBits;
}

bool Fixed::operator>=(const Fixed &other) const
{
	return _rawBits >= other ._rawBits;
}

bool Fixed::operator<=(const Fixed &other) const
{
	return _rawBits <= other ._rawBits;
}

bool Fixed::operator==(const Fixed &other) const
{
	return _rawBits == other ._rawBits;
}

bool Fixed::operator!=(const Fixed &other) const
{
	return _rawBits != other ._rawBits;
}

// Arithmetic

Fixed Fixed::operator+(const Fixed &other) const
{
	return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-(const Fixed &other) const
{
	return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed &other) const
{
	return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
	return Fixed(this->toFloat() / other.toFloat());
}

// Incre / Decre

// Prefix
Fixed &Fixed::operator++()
{
	_rawBits++;
	return *this;
}

// Postfix

Fixed Fixed::operator++(int)
{
	Fixed temp(*this);
	_rawBits++;
	return temp;
}

// Prefix
Fixed &Fixed::operator--()
{
	_rawBits--;
	return *this;
}

// Postfix

Fixed Fixed::operator--(int)
{
	Fixed temp(*this);
	_rawBits--;
	return temp;
}


// min / max

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	return (a < b) ? a : b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	return (a < b) ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	return (a > b) ? a : b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	return (a > b) ? a : b;
}

// Utilities

int Fixed::getRawBits(void) const
{
	return _rawBits;
}

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}
