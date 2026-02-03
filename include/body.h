#pragma once
#include "vectorXY.h"

class body
{
public:
	body();
	virtual ~body();
	body(double, const vectorXY&, const vectorXY&);

	double getMass() const;
	const vectorXY& getPosition() const;
	const vectorXY& getVelocity() const;
	virtual void update(const vectorXY&, double);
	virtual body* clone() const;

protected:
	double mass;
	vectorXY position, velocity;
};

