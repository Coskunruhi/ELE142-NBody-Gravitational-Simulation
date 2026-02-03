#pragma once
#include "body.h"

class rocket : public body
{
	public:
	rocket(double, const vectorXY&, const vectorXY&, const vectorXY&,double);
	virtual ~rocket();
	virtual void update(const vectorXY&, double) override;
	virtual rocket* clone() const override;

private:
	vectorXY exhaustVelocity;
	double burnRate;
};