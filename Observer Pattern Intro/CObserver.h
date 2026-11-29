#ifndef COBSERVER_H
#define COBSERVER_H
#include "IObserver.h"
#include <iostream>
using namespace std;

class CObserver : public IObserver{
    public: 
    void updateUser(int time) override{
        cout << "Time remaining: " << time << endl;
    }
}; 
#endif