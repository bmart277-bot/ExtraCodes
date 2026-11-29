#ifndef JUG_H
#define JUG_H
#include "Node.h"
#include <iostream>
using namespace std;

class Jug{
    public: 
    Jug(int, int, int, int, int, int, int, int, int);
    void setPointers();
    ~Jug() = default;
    void startGame();
    void continueGame();
    void printMenu();

    private:
    int JugArray[3][3];
    int goal = 0;
    int currentCost = 0;
    
    Node* bucketA;
    Node* bucketB;
    Node* waterSupply;
};
#endif