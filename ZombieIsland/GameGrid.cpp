#include "GameGrid.h"

GameGrid::GameGrid(int size, int monsters, int traps)
{
    this->gridSize = size;
    this->numMonsters = monsters;
    this->numTraps = traps;
}

//initialise board with numbers and objects.
void GameGrid::init()
{
    //fill vector with numbers and mark out monster and trap locations

    for (int i = 1; i <= this->gridSize; i++)
    {
        this->Grid.push_back(i + 1);
    }
}

//Main game method
void GameGrid::play()
{
    bool playing = true;

    while (playing)
    {



        if (this->numMonsters == 0)
        {
            //end the game / player won
            playing = false;
        }
    }
}