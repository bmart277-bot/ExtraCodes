#ifndef IOBSERVER_H
#define IOBSERVER_H
#include <iostream>
using namespace std;

class IObserver{
    public:
        virtual void updateUser(int time) = 0;
};
#endif