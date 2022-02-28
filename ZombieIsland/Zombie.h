//
// Created by Kurtis Baker on 22/02/2022.
//

#ifndef ZOMBIE_H
#define ZOMBIE_H

#include "GridElement.h"
#include "Utilities.h"

class Zombie
        : public MoveableCharacter
{
public:
    void Init(int size, std::vector<GridElement>* elems);
    void Kill();
private:
    int stepSize = 1;
};

#endif //ZOMBIE_H
