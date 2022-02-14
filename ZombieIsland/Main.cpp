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

    for (int i = 0; i < 10; i++)
    {

        player.getKeyInput();

        std::cout << "Position: " << player.getPosition().x << " | " << player.getPosition().y << std::endl;
    }

    GameGrid grid(gridSize, zombieVec, trapVec);
    grid.init();
    grid.play();



    return 0;
}