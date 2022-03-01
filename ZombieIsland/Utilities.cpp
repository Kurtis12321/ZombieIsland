#include "Utilities.h"

bool Utilities::IsPositionEmpty(int x, int y, std::vector<GridElement> *elems)
{
    bool result = true;

    std::vector<GridElement>::iterator iter = elems->begin();

    for (iter = elems->begin(); iter != elems->end(); iter++)
    {
        int tempX = iter->GetPosition().x;
        int tempY = iter->GetPosition().y;

        if (x == tempX || y == tempY)
        {
            result = false;
        }
    }

    return result;
}

void Utilities::DisplayGrid(int gridX, int gridY, std::vector<GridElement> &elemVec)
{
   // Console::clear();

    std::string playerPos;
    std::vector<std::string> zombiePosVec;
    std::vector<std::string> trapPosVec;

    //GridElement player = static_cast<GridElement>(p);
    //std::vector<GridElement> zombieVec = static_cast<std::vector<GridElement>>(zVec);
    //std::vector<GridElement> trapVec = static_cast<std::vector<GridElement>>(tVec);


   //GetElemPositions(player, playerPos);
    GetElemPositions(elemVec, zombiePosVec);
   // GetElemPositions(tVec, trapPosVec);

   //std::cout << "Player: " << playerPos;

    std::cout << "Elements: ";
    for (int i = 0; i < zombiePosVec.size(); i++)
    {
        std::cout << zombiePosVec[i] << " | ";
    }

    //std::cout << "Traps: ";
    //for (int i = 0; i < trapPosVec.size(); i++)
    //{
   //     std::cout << trapPosVec[i] << " | ";
    //}

    for (int i = 0; i < gridY; i++)
    {
        //set cursor pos 1 down
        for (int j = 0; j < gridX; j++)
        {
        }
    }




}

void Utilities::UpdateGrid()
{

}

void Utilities::GetElemPositions(std::vector<GridElement> &elems, std::vector<std::string> &outVec)
{
    for (int i = 0; i < elems.size(); i++)
    {
        int x = elems[i].GetPosition().x;
        int y = elems[i].GetPosition().y;
        outVec.push_back(std::to_string(x) + ", " + std::to_string(y));
    }
}

void Utilities::GetElemPositions(GridElement &elem, std::string &outStr)
{
    int x = elem.GetPosition().x;
    int y = elem.GetPosition().y;
    outStr = std::to_string(x) + ", " + std::to_string(y);
}