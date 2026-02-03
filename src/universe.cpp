#include "Universe.h"
#include <cmath>

static const double G = 1.0;
const double timestep = 0.01;

Universe::Universe() : head(nullptr), bodyCount(0) {}

Universe::~Universe()
{
    Node* cur = head;
    while (cur) {
        Node* next = cur->next;

        if (cur->object) {
            delete cur->object;
        }

        delete cur;
        cur = next;
    }
    head = nullptr;
    bodyCount = 0;
}

void Universe::insertBody(const body& b)
{
    body* new_body_copy = b.clone();

    Node* newNode = new Node(new_body_copy);
    newNode->next = head;
    head = newNode;
    bodyCount++;
}

int Universe::getBodyCount() const
{
    return bodyCount;
}

body* Universe::getBody(int index) const
{
    if (index < 0 || index >= bodyCount)
        return nullptr;

    Node* cur = head;

    for (int i = 0; i < index; ++i) {
        cur = cur->next;
    }

    return cur->object;
}

double Universe::getPosX(int index) const
{
    body* b = getBody(index);
    if (b)
        return b->getPosition().getX();
    return 0.0;
}

double Universe::getPosY(int index) const
{
    body* b = getBody(index);
    if (b)
        return b->getPosition().getY();
    return 0.0;
}

void Universe::run(double duration)
{
    const double dt = timestep;

    if (!head || bodyCount <= 1) return;
    if (duration <= 0.0 || dt <= 0.0) return;

    int steps = static_cast<int>(duration / dt);
    if (steps <= 0) return;


    Node** nodes = new Node * [bodyCount];
    Node* cur = head;

    for (int i = 0; i < bodyCount; i++) {
        nodes[i] = cur;
        cur = cur->next;
    }

    vectorXY* forces = new vectorXY[bodyCount];

    for (int step = 0; step < steps; step++) {

        for (int i = 0; i < bodyCount; i++) {
            forces[i] = vectorXY(0.0, 0.0);
        }

        for (int i = 0; i < bodyCount; i++) {
            body* bi = nodes[i]->object;
            const vectorXY& pi = bi->getPosition();
            double mi = bi->getMass();

            for (int j = i + 1; j < bodyCount; j++) {
                body* bj = nodes[j]->object;
                const vectorXY& pj = bj->getPosition();
                double mj = bj->getMass();

                vectorXY rij = pj - pi;
                double dist_sq = rij.magnitudeSq();

                if (dist_sq < 1e-6) dist_sq = 1e-6;

                double dist = std::sqrt(dist_sq);
                double invDist3 = 1.0 / (dist_sq * dist);
                double mag_scalar = G * mi * mj * invDist3;

                vectorXY F_on_i = rij * mag_scalar;
                vectorXY F_on_j = F_on_i * (-1.0);

                forces[i] += F_on_i;
                forces[j] += F_on_j;
            }
        }

        for (int i = 0; i < bodyCount; i++) {
            nodes[i]->object->update(forces[i], dt);
        }
    }

    delete[] nodes;
    delete[] forces;
}