#include "includes.h"

#include "GameGrid.h"
#include "GridElement.h"
#include "Player.h"

int main()
{
    const int WINDOW_WIDTH = 1200;
    const int WINDOW_HEIGHT = 800;
    const std::string WINDOW_TITLE = "Zombie Island";

    const int NUM_OF_PLAYERS = 1;
    const int NUM_OF_MONSTERS = 3;
    const int NUM_OF_TRAPS = 3;

    int gridSize = 0;

    std::cout << "Enter grid size: ";
    std::cin >> gridSize;

    Player player;
    std::vector<Zombie> zombieVec;
    std::vector<Trap> trapVec;

    //Initialise monsters and add them to zombieVec
    for (int i = 0; i < NUM_OF_MONSTERS; i++)
    {
        Zombie zombie;
        zombie.Init();
        zombieVec.push_back(zombie);
    }

    //Initialise traps and add them to trapVec
    for (int i = 0; i < NUM_OF_TRAPS; i++)
    {
        Trap trap;
        trap.Init();
        trapVec.push_back(trap);
    }

    GameGrid grid(gridSize, zombieVec, trapVec);
    grid.init();
    grid.play();

    return 0;
}