//
// Created by Kurtis Baker on 22/02/2022.
//

#ifndef ZOMBIE_H
#define ZOMBIE_H

#include "GridElement.h"

class Zombie
        : public MoveableCharacter
{
public:
    void Init();
    void Kill();
private:
    const int STEP_SIZE = 1;
};

#endif //ZOMBIE_H
