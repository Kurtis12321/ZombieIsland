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
	~GridElement();
	void setPosition(int, int);
	Position getPosition();
	std::string getName();
private:
	std::string name;
	Position elemPos;
};

class Zombie
	: GridElement
{
	Zombie();
	void moveZombie();
	void killPlayer();
};

class Trap
	: GridElement
{
	Trap();
	void kill(GridElement);
};

#endif // !GRIDELEMENT_H