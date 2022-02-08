#include <iostream>

int main()
{
    const int WINDOW_WIDTH = 1200;
    const int WINDOW_HEIGHT = 800;
    const int WINDOW_TITLE = "Zombie Island";

    const int NUM_OF_PLAYERS = 2;
    const int NUM_OF_MONSTERS = 3;
    const int NUM_OF_TRAPS = 3;

    int gridSize = 0;

    std::cout << "Enter grid size: ";
    std::cin >> gridSize;

    GameBoard board(gridSize, NUM_OF_MONSTERS, NUM_OF_TRAPS);
    board.init();



    return 0;
}