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

    std::vector<Character> charVec; //vec that stores all elems on the grid

    Player player;
    std::vector<Zombie> zombieVec; //vec that stores all zombies on the grid
    std::vector<Trap> trapVec; //vec that stores all traps on the grid

    Player *playerPtr = &player;
    std::vector<Character> *charVecPtr = &charVec;
    charVec.push_back(static_cast<Character>(player));

    player.Init(gridX, gridY, charVecPtr);

    //Initialise monsters and add them to zombieVec
    for (int i = 0; i < NUM_OF_MONSTERS; i++)
    {
        Zombie zombie;
        zombie.Init(gridX, gridY, charVecPtr);
        zombieVec.push_back(zombie);
        charVec.push_back(static_cast<Character>(zombie));
    }

    //Initialise traps and add them to trapVec
    for (int i = 0; i < NUM_OF_TRAPS; i++)
    {
        Trap trap;
        trap.Init(gridX, gridY, charVecPtr);
        trapVec.push_back(trap);
        charVec.push_back(static_cast<Character>(trap));
    }

    GameGrid grid(gridX, gridY, playerPtr, charVec, zombieVec, trapVec);
    grid.Init();

    /*start of temp testing things
    Direction eDir;
    Position pos;

    std::cout << "POS: X: " << player.GetPosition().x << " | Y: " << player.GetPosition().y << std::endl;

    for (int i = 0; i < 20; i++)
    {
        player.GetKeyInput(eDir, pos);
        player.Move(eDir, player.GetStepSize());
        std::cout << "POS: X: " << player.GetPosition().x << " | Y: " << player.GetPosition().y << std::endl;
    }
    //end of temp testing things*/


    //Utilities::DisplayGrid(gridX, gridY, elemVec);

    grid.Play();

    return 0;
}