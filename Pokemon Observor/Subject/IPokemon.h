#ifndef IPOKEMON_H
#define IPOKEMON_H

#include <iostream>
#include <string>
using namespace std;

class IPokemon{
    public:
    virtual void attack() = 0;
    virtual void takeDamage(int damage) = 0;
    virtual void death() = 0;
    virtual void recover(int addtional) = 0;
    virtual std::string getType() = 0;
    virtual void printPokemon() = 0;
    virtual std::string getName() = 0;
};
#endif 