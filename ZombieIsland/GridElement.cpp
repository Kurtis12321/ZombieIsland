#include "GridElement.h"

/*
*		GRID ELEMENT CLASS
*/

GridElement::GridElement()
{

}

GridElement::~GridElement()
{
	//remove from the grid
}

void GridElement::setPosition(int x, int y)
{
	this->elemPos.x = x;
	this->elemPos.y = y;
}

Position GridElement::getPosition()
{
	return this->elemPos;
}

std::string GridElement::getName()
{
	return this->name;
}

/*
*		ZOMBIE CLASS
*/

Zombie::Zombie()
{

}

void Zombie::moveZombie()
{

}

void Zombie::killPlayer()
{

}

/*
*		TRAP CLASS
*/

Trap::Trap()
{

}

void Trap::kill(GridElement elem)
{
	std::cout << elem.getName() << " was killed by a trap at " << this->getPosition().x << ", " << this->getPosition().y << std::endl;
	elem.~GridElement();
}