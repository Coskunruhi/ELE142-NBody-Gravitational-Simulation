#pragma once
#include "body.h"
#include "vectorXY.h"

extern const double timestep;

class Universe
{
public:
	Universe();
	~Universe();

	void insertBody(const body&);
	int getBodyCount() const;
	body* getBody(int) const;

	double getPosX(int) const;
	double getPosY(int) const;

	void run(double);

private:

	struct Node
	{
		body* object;
		Node* next;
		Node(body* obj) : object(obj), next(nullptr) {}
	};

	Node* head;
	int bodyCount;

	Universe(const Universe&) = delete;
	Universe& operator=(const Universe&) = delete;

};

