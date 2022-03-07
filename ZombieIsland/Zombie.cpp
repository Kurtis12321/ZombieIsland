//
// Created by Kurtis Baker on 22/02/2022.
//

#include "Zombie.h"

Zombie::Zombie()
{
    //zombieCount++;
    //this->SetName("Z_" + zombieCount);
}

Zombie::~Zombie()
{
    //zombieCount--;
}

void Zombie::Init(int gX, int gY, std::vector<Character>* chars)
{
    //gen random pos
    int x = this->GetPosition().x;
    int y = this->GetPosition().y;

    do
    {
        x = Utilities::GetRandomNum(gX);
        y = Utilities::GetRandomNum(gY);
    } while (!Utilities::IsPositionEmpty(x, y, chars));

    std::cout << "ZombiePos: " << x << ", " << y << std::endl;

    this->SetPosition(x, y);
}


void Zombie::Kill(Character charToKill)
{
    charToKill.~Character();
}

int Zombie::GetZombieCount()
{
    return 0;//zombieCount;
}