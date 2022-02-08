#include "GameBoard.h"

Board::Board(int size, int monsters, int traps)
{
    this->boardSize = size;
    this->numMonsters = monsters;
    this->numTraps = traps;
}

//initialise board with numbers and objects.
void Board::init()
{
    //fill vector with numbers and mark out monster and trap locations
}

//Main game method
void Board::play()
{
    bool playing = true;
    bool won = false;

    while (playing)
    {

        if (this->numMonsters == 0)
        {
            //end the game
            playing = false;
            won = true;
        }
    }
}