#include "GameGrid.h"

GameGrid::GameGrid(int sizeX, int sizeY, Player &p, std::vector<Character> &chars, std::vector<Zombie> &monsters, std::vector<Trap> &traps)
{
    this->gridSize = sizeX * sizeY;
    this->gridX = sizeX;
    this->gridY = sizeY;
    this->player = p;
    this->charVec = chars;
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

    Utilities::DisplayGrid(gridX, gridY, charVec);

    while (playing)
    {
        Direction ePlayerDir;
        Position newPlayerPos;
        int pStepSize = player.GetStepSize();

        if (CheckBounds(newPlayerPos))
        {
            player.Move(ePlayerDir, player.GetStepSize());
        }

        player.GetKeyInput(ePlayerDir, newPlayerPos);

        switch (ePlayerDir) //update new pos to check bounds
        {
            case DOWN:
                newPlayerPos.y += pStepSize;
                break;
            case LEFT:
                newPlayerPos.x -= pStepSize;
                break;
            case RIGHT:
                newPlayerPos.x += pStepSize;
                break;
            case UP:
                newPlayerPos.y -= pStepSize;
                break;
        }

        if (CheckBounds(newPlayerPos))
        {
            player.Move(ePlayerDir, player.GetStepSize());
        }
        else
        {
            std::cout << "OUT OF BOUNDS!" << std::endl;
        }

        if (!IsSquareEmpty(player.GetPosition()))
        {
            GetElemOnSquare(static_cast<Character>(player), player.GetPosition());
        }


        //Utilities::UpdateGrid();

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
        if (x == this->charPosVec[i].x && y == this->charPosVec[i].y)
        {
            return false;
        }
    }
    return true;
}

//Overload using a position struct
bool GameGrid::IsSquareEmpty(Position p)
{
    return IsSquareEmpty(p.x, p.y);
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

//Overload using a position struct
bool GameGrid::CheckBounds(Position p)
{
    return CheckBounds(p.x, p.y);
}

void GameGrid::GetElemOnSquare(Character currChar, Position p)
{
    for (int i = 0; i < numElems; i++)
    {
        if (p.x == this->charPosVec[i].x && p.y == this->charPosVec[i].y)
        {
            std::string elemName = this->charVec[i].GetName();

            int type = Utilities::GetElemType(elemName);
            int offset;

            switch (type)
            {
                case 0:
                    //Trap t = static_cast<Trap>(charVec[i]);
                    offset = zombieVec.size() + 1; //plus 1 for the player object
                    trapVec[i - offset].Kill(currChar);
                    break;

                case 1:
                    offset = trapVec.size() + 1;
                    zombieVec[i].Kill(currChar); //
                    break;
            }
        }
    }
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