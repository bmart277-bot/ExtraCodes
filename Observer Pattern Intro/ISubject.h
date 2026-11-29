#ifndef ISUBJECT_H
#define ISUBJECT_H
#include <iostream>
#include "IObserver.h"
using namespace std;

class ISubject{
    public:
    virtual void addUser(IObserver* observer) = 0;
    virtual void removeUser(IObserver* observer) = 0;
    virtual void updateUsers(int time) = 0;
    virtual void decrementTime() = 0;
    virtual int getTime() const = 0;
};

#endif