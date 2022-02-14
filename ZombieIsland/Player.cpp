#include "Player.h"

#include <Windows.h>
Player::Player(std::string name)
{

}

void Player::getKeyInput()
{
	DIRECTION dir;
	bool bKeyPressed = false;

	while (!bKeyPressed && (WM_KEYDOWN != VK_NUMPAD2 || WM_KEYDOWN != VK_NUMPAD4 || WM_KEYDOWN != VK_NUMPAD6 || WM_KEYDOWN != VK_NUMPAD8))
	{
		switch (WM_KEYDOWN)
		{
		case VK_NUMPAD2: //DOWN
			dir = DOWN;
			bKeyPressed = true;
			break;

		case VK_NUMPAD4: //LEFT
			dir = LEFT;
			bKeyPressed = true;
			break;

		case VK_NUMPAD6: //RIGHT
			dir = RIGHT;
			bKeyPressed = true;
			break;

		case VK_NUMPAD8: //UP
			dir = UP;
			bKeyPressed = true;
			break;
		}
	}

	movePlayer(dir);
}

void Player::movePlayer(DIRECTION dir)
{
	Position p = this->getPosition();
	const int STEP_SIZE = 1;

	switch (dir)
	{
	case DOWN:
		p.y += STEP_SIZE;
		break;

	case LEFT:
		p.x -= STEP_SIZE;
		break;

	case RIGHT:
		p.x += STEP_SIZE;
		break;

	case UP:
		p.y -= STEP_SIZE;
		break;
	}

	this->setPosition(p.x, p.y);
}