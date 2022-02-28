#ifndef UTILITIES_H
#define UTILITIES_H

#include "includes.h"

#include "console.h"
#include "GridElement.h"
//#include "Player.h"
//#include "Zombie.h"
//#include "Trap.h"

class Player;
class Zombie;
class Trap;

class Utilities
{
public:
	static int GetRandomNum(int max) { return rand() % max + 1; }
	static int GetRandomNum(int max, int min) { return rand() % (max - min + 1) + min; }

	static bool IsPositionEmpty(int x, int y, std::vector<GridElement>* elems);

    static void DisplayGrid(std::vector<GridElement> &zVec);
    static void UpdateGrid();
    static void GetElemPositions(std::vector<GridElement> &elems, std::vector<std::string> &outVec);
    static void GetElemPositions(GridElement &elem, std::string &outStr);
};

#endif // !UTILITIES_H
