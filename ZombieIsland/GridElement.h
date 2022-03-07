#ifndef GRIDELEMENT_H
#define GRIDELEMENT_H

#include "includes.h"

//Position struct - used to store x and y position for grid elements
struct Position
{
	int x, y;
	Position(int inX = 0, int inY = 0) : x(inX), y(inY) {} //constructor
};

//Enum Direction - used to determine direction to move for moveable characters
enum Direction
{
    DOWN,
    LEFT,
    RIGHT,
    UP
};

class GridElement
{
public:
	GridElement();
	~GridElement();
	void SetPosition(int, int);
	Position GetPosition();
private:
	Position elemPos;
};

class Character
        : public GridElement
{
public:
    Character(std::string pName = "Player");
    ~Character();
    std::string GetName();
    void SetName(std::string name);
private:
    std::string charName;
};

class MoveableCharacter
        : public Character
{
public:
    MoveableCharacter();
    void Move(Direction eDir, int amount = 1);
};

#endif // !GRIDELEMENT_H