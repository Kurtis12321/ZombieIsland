#ifndef UTILITIES_H
#define UTILITIES_H

#include "includes.h"

#include "console.h"
#include "GridElement.h"

class Player; //used instead of including player.h to prevent inclusion loop
class Zombie; // ^^
class Trap;   // ^^

class Utilities
{
public:
    static int GetRandomNum(int max) { return rand() % max + 1; }
    static int GetRandomNum(int max, int min) { return rand() % (max - min + 1) + min; }

    static int GetElemType(std::string name);

    static bool IsPositionEmpty(int x, int y, std::vector<Character>* chars);

    static void DisplayGrid(int gridX, int gridY, std::vector<Character> &zVec);
    static void UpdateGrid();
    static void GetElemPositions(std::vector<Character> &elems, std::vector<std::string> &outVec);
    static void GetElemPositions(Character &elem, std::string &outStr);
};

#endif // !UTILITIES_H
