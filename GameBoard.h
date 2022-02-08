#ifndef GAMEBOARD_H
#define GAMEBOARD_H

#include "includes.h"

class GameBoard
{
public:
    GameBoard();
    void init();
    void play();
private:
    int boardSize;
    int numMonsters;
    int numTraps;

    std::vector<int> Board;

};

#endif GAMEBOARD_H