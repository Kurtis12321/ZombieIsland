#include "includes.h"

#include "GameGrid.h"
#include "GridElement.h"
#include "Utilities.h"
#include "Player.h"
#include "Zombie.h"
#include "Trap.h"

int main()
{
    srand(static_cast<unsigned int>(time(0))); //random seed for random class

    const int WINDOW_WIDTH = 1200;
    const int WINDOW_HEIGHT = 800;
    const std::string WINDOW_TITLE = "Zombie Island";

    const int NUM_OF_PLAYERS = 1;
    const int NUM_OF_MONSTERS = 3;
    const int NUM_OF_TRAPS = 3;

    int gridSize = 0;
    int gridX = 0;
    int gridY = 0;

    std::cout << "Enter grid size x: ";
    std::cin >> gridX;
    std::cout << "Enter grid size y: ";
    std::cin >> gridY;

    gridSize = gridX * gridY;

    std::vector<GridElement> elemVec; //vec that stores all elems on the grid

    Player player;
    std::vector<Zombie> zombieVec; //vec that stores all zombies on the grid
    std::vector<Trap> trapVec; //vec that stores all traps on the grid

    std::vector<GridElement> *elemVecPtr = &elemVec;

    elemVec.push_back(static_cast<GridElement>(player));

    player.Init(gridSize, elemVecPtr);

    //Initialise monsters and add them to zombieVec
    for (int i = 0; i < NUM_OF_MONSTERS; i++)
    {
        Zombie zombie;
        zombie.Init(gridSize, elemVecPtr);
        zombieVec.push_back(zombie);
        elemVec.push_back(static_cast<GridElement>(zombie));
    }

    //Initialise traps and add them to trapVec
    for (int i = 0; i < NUM_OF_TRAPS; i++)
    {
        Trap trap;
        trap.Init(gridSize, elemVecPtr);
        trapVec.push_back(trap);
        elemVec.push_back(static_cast<GridElement>(trap));
    }

    GameGrid grid(gridX, gridY, player, zombieVec, trapVec);
    grid.Init();

    Utilities::DisplayGrid(elemVec);

    grid.Play();

    return 0;
}