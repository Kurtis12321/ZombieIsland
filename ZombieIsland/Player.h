#ifndef PLAYER_H
#define PLAYER_H

//Player movement keys
#define KEY_W       0x57
#define KEY_A       0x41
#define KEY_S       0x53
#define KEY_D       0x44

#include "includes.h"

#include "Utilities.h"
#include "GridElement.h"

class Player :
    public MoveableCharacter
{
public:
    Player();
    void Init(int gX, int gY, std::vector<Character>* chars);
    void GetKeyInput(Direction &eDir, Position &pos);
    int GetStepSize();
private:
    int stepSize = 1; //number of squares the player moves
};

#endif // !PLAYER_H