#ifndef GAMEGRID_H
#define GAMEGRID_H

#include "includes.h"

class GameGrid
{
public:
    GameGrid(int = 0, int = 0, int = 0);
    void init();
    void play();
private:
    int gridSize;
    int numMonsters;
    int numTraps;

    std::vector<int> Grid;

};

#endif GAMEGRID_H