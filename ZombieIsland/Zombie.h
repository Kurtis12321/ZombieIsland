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
    Zombie();
    ~Zombie();

    void Init(int gX, int gY, std::vector<Character>* chars);
    void Kill(Character charToKill);

    static int GetZombieCount();
private:
    //static int zombieCount;

    int stepSize = 1;
};

#endif //ZOMBIE_H
