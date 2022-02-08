#ifndef GRIDELEMENT_H
#define GRIDELEMENT_H

#include "includes.h"

//Position struct - used to store x and y positon for grid elements
struct Position
{
	int x, y;
	Position(int inX = 0, int inY = 0) : x(inX), y(inY) {} //constructor
};

class GridElement
{
public:
	GridElement();
	void setPosition();
private:
	Position elemPos;
};

class Zombie
	: GridElement
{
	Zombie();
	void moveZombie();
};

class Trap
	: GridElement
{
	Trap();
};

#endif // !GRIDELEMENT_H