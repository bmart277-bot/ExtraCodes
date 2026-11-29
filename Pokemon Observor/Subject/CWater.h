#ifndef CWATER_H
#define CWATER_H

#include <iostream>
#include "IPokemon.h"
#include <string>
using namespace std;

class CWater : public IPokemon{
    public:
    CWater(string name){
        this->name = name;
    }

    void attack(){
        cout << this->name << " is attacking the enemy! Water is splashing everywhere!" << endl;
    }

    void takeDamage(int damage){
        cout << this->name << " has taken " << damage << " damage!" << endl;
        health = health - damage;
    }

    void death(){
        cout << this->name << " has died. The waves will take them away.." << endl;
    }

    void recover(int additional){
        cout << this->name << " has made a recovery!" << endl;
        health = health + additional;
    }

    std::string getType(){
        return this->type;
    }

    void printPokemon(){
        cout << "Pokemon Name: " << this->name << endl;
        cout << "Pokemon Type: " << this->type << endl;
        cout << "Current Health: " << this->health << endl;
    }

    std::string getName(){
        return this->name;
    }
    
    private:
    string name;
    string type = "Water";
    int health = 100;

};
#endif