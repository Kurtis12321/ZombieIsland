#include "Utilities.h"

int Utilities::GetElemType(std::string name)
{
    int type = -1;

    name = name.substr(0, 1);

    if (name == "T")
    {
        type = 0;
    }
    else if (name == "Z")
    {
        type = 1;
    }

    return type;
}

bool Utilities::IsPositionEmpty(int x, int y, std::vector<Character> *chars)
{
    bool result = true;

    std::vector<Character>::iterator iter = chars->begin();

    for (iter = chars->begin(); iter != chars->end(); iter++)
    {
        int tempX = iter->GetPosition().x;
        int tempY = iter->GetPosition().y;

        if (x == tempX && y == tempY)
        {
            result = false;
        }
    }

    return result;
}


void Utilities::DisplayGrid(int gridX, int gridY, std::vector<Character> &elemVec)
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

void Utilities::GetElemPositions(std::vector<Character> &elems, std::vector<std::string> &outVec)
{
    for (int i = 0; i < elems.size(); i++)
    {
        int x = elems[i].GetPosition().x;
        int y = elems[i].GetPosition().y;
        outVec.push_back(std::to_string(x) + ", " + std::to_string(y));
    }
}

void Utilities::GetElemPositions(Character &elem, std::string &outStr)
{
    int x = elem.GetPosition().x;
    int y = elem.GetPosition().y;
    outStr = std::to_string(x) + ", " + std::to_string(y);
}