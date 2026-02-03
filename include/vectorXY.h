#pragma once

class vectorXY
{
public:
	vectorXY();
	~vectorXY();
	vectorXY(double, double);

	double getX() const;
	double getY() const;

	vectorXY operator+(const vectorXY&) const;
	vectorXY operator-(const vectorXY&) const;
	vectorXY operator*(double) const;

	vectorXY& operator+=(const vectorXY&); 
	vectorXY& operator-=(const vectorXY&); 
	vectorXY& operator*=(double);    

	double magnitude() const;
	double magnitudeSq() const;
	
private:
	double x, y;
};
