//
// Created by Kurtis Baker on 22/02/2022.
//

#include "Trap.h"

void Trap::Init(int size, std::vector<GridElement>* elems)
{
    //random pos
    int x = this->GetPosition().x;
    int y = this->GetPosition().y;

    do
    {
        x = Utilities::GetRandomNum(size);
        y = Utilities::GetRandomNum(size);
    } while (!Utilities::IsPositionEmpty(x, y, elems));

    std::cout << "TrapPos: " << x << ", " << y << std::endl;

    this->SetPosition(x, y);
}

void Trap::Kill()
{
    //kill any element that touches this
}
