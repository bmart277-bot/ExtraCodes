#ifndef IENEMY_H
#define IENEMY_H
#include <iostream>
using namespace std;

class IEnemy{
    public:
    virtual void takeDamage(int) = 0;
    virtual void attackWarrior(IWarrior*, int) = 0;
};
#endif