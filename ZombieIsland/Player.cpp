#include "Player.h"

Player::Player()
{
    //generate random position maybe
}

void Player::Init(int gX, int gY, std::vector<Character>* chars)
{
    int x = this->GetPosition().x;
    int y = this->GetPosition().y;

    do
    {
        x = Utilities::GetRandomNum(gX);
        y = Utilities::GetRandomNum(gY);
    } while (!Utilities::IsPositionEmpty(x, y, chars));

    std::cout << "PlayerPos: " << x << ", " << y << std::endl;

    this->SetPosition(x, y);
}

void Player::GetKeyInput(Direction &eDir, Position &pos)
{
    bool bKeyPressed = false;

    pos = this->GetPosition();

    std::cout << "DEBUG: " << "GetKeyInput : keypressed: " << bKeyPressed << std::endl;

    while (!bKeyPressed)
    {
        if ((GetAsyncKeyState(KEY_W) & 0x01) || (GetAsyncKeyState(VK_NUMPAD8) & 0x01))
        {
            eDir = UP;
            bKeyPressed = true;
        }
        else if ((GetAsyncKeyState(KEY_A) & 0x01) || (GetAsyncKeyState(VK_NUMPAD4) & 0x01))
        {
            eDir = LEFT;
            bKeyPressed = true;
        }
        else if ((GetAsyncKeyState(KEY_S) & 0x01) || (GetAsyncKeyState(VK_NUMPAD2) & 0x01))
        {
            eDir = DOWN;
            bKeyPressed = true;
        }
        else if ((GetAsyncKeyState(KEY_D) & 0x01) || (GetAsyncKeyState(VK_NUMPAD6) & 0x01))
        {
            eDir = RIGHT;
            bKeyPressed = true;
        }
    }
}

int Player::GetStepSize()
{
    return this->stepSize;
}