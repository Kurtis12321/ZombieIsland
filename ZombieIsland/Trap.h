//
// Created by Kurtis Baker on 22/02/2022.
//

#ifndef ZOMBIEISLAND_TRAP_H
#define ZOMBIEISLAND_TRAP_H

#include "GridElement.h"

class Trap
        : public GridElement
{
public:
    void Init();
    void Kill();
private:
};

#endif //ZOMBIEISLAND_TRAP_H
