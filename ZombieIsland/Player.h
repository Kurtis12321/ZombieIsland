#ifndef PLAYER_H
#define PLAYER_H

#include "GridElement.h"

class Player :
    public MoveableCharacter
{
public:
    Player();
    void GetKeyInput();
    void MovePlayer(Direction eDir);
private:

};



#endif // !PLAYER_H