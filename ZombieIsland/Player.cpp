#include "Player.h"

#include <Windows.h>

Player::Player()
{
    //generate random position maybe
}

void Player::GetKeyInput()
{
    Direction eDir;
	bool bKeyPressed = false;

	while (!bKeyPressed && (WM_KEYDOWN != (VK_NUMPAD2 || VK_NUMPAD4 || VK_NUMPAD6 || VK_NUMPAD8) ||
                            WM_KEYDOWN != (VK_W || VK_A || VK_S || VK_D))
	{
		switch (WM_KEYDOWN)
		{
		case VK_NUMPAD2 || VK_S: //DOWN
            eDir = DOWN;
			bKeyPressed = true;
			break;

		case VK_NUMPAD4 || VK_A: //LEFT
            eDir = LEFT;
			bKeyPressed = true;
			break;

		case VK_NUMPAD6 || VK_D: //RIGHT
            eDir = RIGHT;
			bKeyPressed = true;
			break;

		case VK_NUMPAD8 || VK_W: //UP
            eDir = UP;
			bKeyPressed = true;
			break;
		}
	}

    //move the player
    this->Move(eDir, this->STEP_SIZE);
}