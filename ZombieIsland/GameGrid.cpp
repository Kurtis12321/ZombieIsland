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

    this->numElems = zombieVec.size() + trapVec.size();

    for (int i = 1; i <= this->gridSize; i++)
    {
        this->gridVec.push_back(i + 1);
    }

    for (int i = 0; i < numElems; i++)
    {
        Position pos;
        pos = this->elemVec[i].GetPosition();

        this->elemPosVec.push_back(pos);
    }
}

//Main game method
void GameGrid::Play()
{
    bool playing = true;

    Utilities::DisplayGrid(gridX, gridY, elemVec);

    while (playing)
    {
        Direction ePlayerDir;
        Position newPlayerPos;

        if (CheckBounds(newPlayerPos))
        {
            player.Move(ePlayerDir, player.GetStepSize());
        }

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
bool GameGrid::IsSquareEmpty(int x, int y)
{
    for (int i = 0; i < this->numElems; i++)
    {
        if (x == this->elemPosVec[i].x && y == this->elemPosVec[i].y)
        {
            return false;
        }
    }
    return true;
}

//Method to check the bounds of a given x and y coordinate, returns true if in bounds
bool GameGrid::CheckBounds(int x, int y)
{
    if (x < this->gridX && y < this->gridY)
    {
        return true;
    }
    return false;
}

//Method to check the bounds of given position, returns true if position is in bounds
bool GameGrid::CheckBounds(Position p)
{
    if (p.x < this->gridX && p.y < this->gridY)
    {
        return true;
    }
    return false;
}