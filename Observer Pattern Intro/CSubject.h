#ifndef CSUBJECT_H
#define CSUBJECT_H
#include <iostream>
#include "ISubject.h"
#include <vector>
#include <algorithm>
using namespace std;

class CSubject : public ISubject{
    public:
        void decrementTime() override{
            --remainingTime;
            updateUsers(remainingTime);
        }

        void addUser(IObserver* observer) override{
            observers.push_back(observer);
        }
        void removeUser(IObserver* observer) override{
            observers.erase(std::remove(observers.begin(), observers.end(), observer), observers.end());
        }

        void updateUsers(int remainingTime) override{
            for(int i = 0; i < observers.size(); ++i){
                observers.at(i)->updateUser(remainingTime);
            }
        }

        int getTime() const override{
            return remainingTime;
        }

    private:
        int remainingTime = 60;
        vector<IObserver*> observers;
};

#endif