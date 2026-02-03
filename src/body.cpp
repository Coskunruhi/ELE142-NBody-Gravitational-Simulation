#include "body.h"

body::body() : mass(0), position(vectorXY()), velocity(vectorXY()) {}

body::~body() {}

body::body(double m, const vectorXY& pos, const vectorXY& vel) : mass(m), position(pos), velocity(vel){}

double body::getMass() const
{
	return mass;
}

const vectorXY& body::getVelocity() const
{
	return velocity;
}

const vectorXY& body::getPosition() const
{
	return position;
}

void body::update(const vectorXY& force, double dt)
{
	if (mass <= 0.0) {
		return;
	}
	vectorXY acceleration = force * (1.0 / mass);
	velocity += acceleration * dt;
	position += velocity * dt;
}

body* body::clone() const
{
	return new body(*this);
}