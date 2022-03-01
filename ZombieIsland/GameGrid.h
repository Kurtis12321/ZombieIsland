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
    int numElems;
    Player player;
    std::vector<Zombie> zombieVec;
    std::vector<Trap> trapVec;
    std::vector<GridElement> elemVec;

    std::vector<int> gridVec;
    std::vector<Position> elemPosVec;

    bool IsSquareEmpty(int x, int y);

    // TODO: could use a template here //
    bool CheckBounds(int x, int y);
    bool CheckBounds(Position p);
};

#endif //GAMEGRID_H