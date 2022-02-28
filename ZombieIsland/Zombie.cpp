//
// Created by Kurtis Baker on 22/02/2022.
//

#include "Zombie.h"

void Zombie::Init(int size, std::vector<GridElement>* elems)
{
    //gen random pos
    int x = this->GetPosition().x;
    int y = this->GetPosition().y;

    do
    {
        x = Utilities::GetRandomNum(size);
        y = Utilities::GetRandomNum(size);
    } while (!Utilities::IsPositionEmpty(x, y, elems));

    std::cout << "ZombiePos: " << x << ", " << y << std::endl;

    this->SetPosition(x, y);
}


void Zombie::Kill()
{

}