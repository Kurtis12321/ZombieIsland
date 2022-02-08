#ifndef PLAYER_H
#define PLAYER_H

#include "GridElement.h"

class Player :
    public GridElement
{
public:
    Player(std::string = "Player 1");
    void movePlayer();
private:
    std::string name;

};



#endif // !PLAYER_H