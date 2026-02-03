#include "vectorXY.h"
#include <cmath>

vectorXY::vectorXY() : x(0), y(0) {}

vectorXY::vectorXY(double xVal, double yVal) : x(xVal), y(yVal) {}

vectorXY::~vectorXY() {}

double vectorXY::getX() const
{
	return x;
}

double vectorXY::getY() const
{
	return y;
}

vectorXY vectorXY::operator+(const vectorXY& v) const
{
	return vectorXY(this->x + v.x, this->y + v.y);
}

vectorXY vectorXY::operator-(const vectorXY& v) const
{
	return vectorXY(this->x - v.x, this->y - v.y);
}

vectorXY vectorXY::operator*(double scalar) const
{
	return vectorXY(this->x * scalar, this->y * scalar);
}

vectorXY& vectorXY::operator+=(const vectorXY& v)
{
	this->x += v.x;
	this->y += v.y;
	return *this;
}

vectorXY& vectorXY::operator-=(const vectorXY& v)
{
	this->x -= v.x;
	this->y -= v.y;
	return *this;
}

vectorXY& vectorXY::operator*=(double scalar)
{
	this->x *= scalar;
	this->y *= scalar;
	return *this;
}

double vectorXY::magnitude() const
{
	return std::sqrt(x * x + y * y);
}

double vectorXY::magnitudeSq() const
{
	return x * x + y * y;
}