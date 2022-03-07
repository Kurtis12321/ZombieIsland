//
// Created by Kurtis Baker on 22/02/2022.
//

#ifndef ZOMBIEISLAND_TRAP_H
#define ZOMBIEISLAND_TRAP_H

#include "GridElement.h"
#include "Utilities.h"

class Trap
        : public Character
{
public:
    Trap();
    ~Trap();

    void Init(int gX, int gY, std::vector<Character>* chars);
    void Kill(Character charToKill);

    static int GetTrapCount();
private:
   // static int trapCount;
};

#endif //ZOMBIEISLAND_TRAP_H
