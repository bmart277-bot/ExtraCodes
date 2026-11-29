#ifndef CENEMY_H
#define CENEMY_H
#include "IWarrior.h"
#include "IEnemy.h"
#include <iostream>
using namespace std;

class CEnemy : public IEnemy{
    public:
    CEnemy(string name){
        this->name = name;
        health = 100;
    }
    void takeDamage(int damage){
        this->health = health - damage;
    }

    void attackWarrior(IWarrior* warrior, int damage){
        cout << this->name << " is going to attack " << warrior->getName() << "!" << endl;
        warrior->takeDamage(damage);
    }

    private:
    int health;
    string name;

};
#endif