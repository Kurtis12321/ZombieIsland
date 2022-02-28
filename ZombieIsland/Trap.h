//
// Created by Kurtis Baker on 22/02/2022.
//

#ifndef ZOMBIEISLAND_TRAP_H
#define ZOMBIEISLAND_TRAP_H

#include "GridElement.h"
#include "Utilities.h"

class Trap
        : public GridElement
{
public:
    void Init(int size, std::vector<GridElement>* elems);
    void Kill();
private:
};

#endif //ZOMBIEISLAND_TRAP_H
