#ifndef CFAIRY_H
#define CFAIRY_H

#include <iostream>
#include "IPokemon.h"
#include <string>
using namespace std;

class CFairy : public IPokemon{
    public:
    CFairy(string name){
        this->name = name;
    }

    void attack(){
        cout << this->name << " is attacking the enemy!  Pixie dust is everywhere!" << endl;
    }

    void takeDamage(int damage){
        cout << this->name << " has taken damage!" << endl;
        this->health = health - damage;
        return;
    }

    void death(){
        if(health == 0){
            cout << this->name << " has died. Her gnomes will miss her.." << endl;
        }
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
    string type = "Fairy";
    int health = 100;

};
#endif