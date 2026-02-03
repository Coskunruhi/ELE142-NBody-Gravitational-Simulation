#include "rocket.h"

rocket::rocket(double m, const vectorXY& p, const vectorXY& v, const vectorXY& exVel, double br) : body(m, p, v), exhaustVelocity(exVel), burnRate(br) {}

rocket::~rocket() {}

void rocket::update(const vectorXY& netF, double dt) {

    if (mass <= 0.0) {
        body::update(netF, dt);
        return;
    }
    double massReduction = burnRate * dt;
    bool isBurning = (burnRate > 0.0);

    if (isBurning) {

        vectorXY thrustF = exhaustVelocity * (-burnRate);
        vectorXY totalF = netF;
        totalF += thrustF; 
        body::update(totalF, dt);

        if (massReduction >= mass) {
            mass = 0.0;
        }
        else {
            mass -= massReduction;
        }
    }
    else {
        body::update(netF, dt);
    }
}

rocket* rocket::clone() const
{
    return new rocket(*this);
}