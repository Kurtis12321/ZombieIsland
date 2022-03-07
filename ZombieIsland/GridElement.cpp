#include "GridElement.h"

/*
*		GRID ELEMENT CLASS
*/

GridElement::GridElement()
{
    this->elemPos.x = 0;
    this->elemPos.y = 0;
}

GridElement::~GridElement()
{
	//remove from the grid
}

void GridElement::SetPosition(int x, int y)
{
	this->elemPos.x = x;
	this->elemPos.y = y;
}

Position GridElement::GetPosition() {
    return this->elemPos;
}

/*
 *      Character Class
 */

Character::Character(std::string pName)
{
    this->charName = pName;
}

Character::~Character()
{

}

std::string Character::GetName()
{
    return this->charName;
}

void Character::SetName(std::string name)
{
    this->charName = name;
}

/*
 *      MoveableCharacter Class
 */

MoveableCharacter::MoveableCharacter()
{

}

//Method to move a character in a direction by a given amount
void MoveableCharacter::Move(Direction eDir, int amount)
{
    Position pos = this->GetPosition();
    switch (eDir)
    {
        case DOWN:
            pos.y += amount;
            break;
        case LEFT:
            pos.x -= amount;
            break;
        case RIGHT:
            pos.x += amount;
            break;
        case UP:
            pos.y -= amount;
            break;
    }
    this->SetPosition(pos.x, pos.y);
}

