#include "GameGrid.h"

GameGrid::GameGrid(int size, std::vector<Zombie> monsters, std::vector<Trap> traps)
{
    this->gridSize = size;
    this->zombieVec = monsters;
    this->trapVec = traps;
}

//initialise board with numbers and objects.
void GameGrid::Init()
{
    //fill vector with numbers and mark out monster and trap locations

    for (int i = 1; i <= this->gridSize; i++)
    {
        this->Grid.push_back(i + 1);
    }
}

//Main game method
void GameGrid::Play()
{
    bool playing = true;

    while (playing)
    {

        
        if (this->zombieVec.size() == 0)
        {
            //end the game / player won
            playing = false;
        }
    }
}

//Method to check if a square is empty
void GameGrid::CheckSqaure(int x, int y)
{

}