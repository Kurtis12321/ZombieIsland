//
// Created by Kurtis Baker on 22/02/2022.
//

#include "Trap.h"

Trap::Trap()
{
   // trapCount++;
   // this->SetName("T_" + trapCount);
}

Trap::~Trap()
{
    //trapCount--;
}

void Trap::Init(int gX, int gY, std::vector<Character>* chars)
{
    //random pos
    int x = this->GetPosition().x;
    int y = this->GetPosition().y;

    do
    {
        x = Utilities::GetRandomNum(gX);
        y = Utilities::GetRandomNum(gY);
    } while (!Utilities::IsPositionEmpty(x, y, chars));

    std::cout << "TrapPos: " << x << ", " << y << std::endl;

    this->SetPosition(x, y);
}

void Trap::Kill(Character charToKill)
{
    //kill any element that touches this
    charToKill.~Character();
}

int Trap::GetTrapCount()
{
    //return trapCount;
    return 0;
}