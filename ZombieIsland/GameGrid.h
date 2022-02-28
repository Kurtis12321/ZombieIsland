#ifndef GAMEGRID_H
#define GAMEGRID_H

#include "includes.h"

#include "Trap.h"
#include "Zombie.h"
#include "GridElement.h"

class GameGrid
{
public:
    GameGrid(int, std::vector<Zombie>, std::vector<Trap>);
    void Init();
    void Play();
    void CheckSqaure(int x, int y);
private:
    int gridSize;
    std::vector<Zombie> zombieVec;
    std::vector<Trap> trapVec;

    std::vector<int> Grid;

};

#endif GAMEGRID_H