#ifndef PLAYER_H
#define PLAYER_H

#include "GridElement.h"

enum DIRECTION
{
    DOWN,
    LEFT,
    RIGHT,
    UP
};

class Player :
    public GridElement
{
public:
    Player(std::string = "Player 1");
    void getKeyInput();
    void movePlayer(DIRECTION dir);
private:
    std::string name;

};



#endif // !PLAYER_H