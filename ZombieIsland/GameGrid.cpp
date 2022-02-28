#include "GameGrid.h"

GameGrid::GameGrid(int sizeX, int sizeY, Player &p, std::vector<Zombie> &monsters, std::vector<Trap> &traps)
{
    this->gridSize = sizeX * sizeY;
    this->gridX = sizeX;
    this->gridY = sizeY;
    this->player = p;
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

    std::vector<GridElement> elems;

    Utilities::DisplayGrid(gridX, gridY, elems);

    while (playing)
    {
        Direction ePlayerDir;
        Position newPlayerPos;

        player.GetKeyInput(ePlayerDir, newPlayerPos);


        Utilities::UpdateGrid();

        if (this->zombieVec.size() == 0)
        {
            //end the game / player won
            playing = false;
        }
    }
}

//Method to check if a square is empty
void GameGrid::CheckSquare(int x, int y)
{

}

//Method to check the bounds of a characters movement
void GameGrid::CheckBounds(int x, int y)
{

}

void GameGrid::CheckBounds(Position p)
{

}