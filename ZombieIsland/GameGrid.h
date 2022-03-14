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
    GameGrid(int sizeX, int sizeY, Player *p, std::vector<Character> &chars, std::vector<Zombie> &monsters, std::vector<Trap> &traps);
    void Init();
    void Play();
private:
    int gridSize;
    int gridX;
    int gridY;
    int numElems;
    Player* player;
    std::vector<Zombie> zombieVec;
    std::vector<Trap> trapVec;
    std::vector<Character> charVec;

    std::vector<int> gridVec;
    std::vector<Position> charPosVec;

    bool IsSquareEmpty(int x, int y);
    bool IsSquareEmpty(Position p);

    bool CheckBounds(int x, int y);
    bool CheckBounds(Position p);

    void GetElemOnSquare(Character currChar, Position p);
    void KillElemOnSquare(Character charToKill, Position p, int killerIndex);
};

#endif //GAMEGRID_H