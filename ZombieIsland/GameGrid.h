#ifndef GAMEGRID_H
#define GAMEGRID_H

#include "includes.h"

#include "Trap.h"
#include "Zombie.h"
#include "Player.h"
#include "GridElement.h"

class GameGrid
{
public:
    GameGrid(int sizeX, int sizeY, Player &p, std::vector<Zombie> &monsters, std::vector<Trap> &traps);
    void Init();
    void Play();
private:
    int gridSize;
    int gridX;
    int gridY;
    Player player;
    std::vector<Zombie> zombieVec;
    std::vector<Trap> trapVec;

    std::vector<int> Grid;

    void CheckSquare(int x, int y);
    void CheckBounds(int x, int y);
    void CheckBounds(Position p);
};

#endif GAMEGRID_H