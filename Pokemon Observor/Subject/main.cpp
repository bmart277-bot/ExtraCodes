#include <iostream>
#include <cctype>
#include <chrono>
#include <thread>
#include "IPokemon.h"
#include "CFairy.h"
#include "CWater.h"
using namespace std;

string lowerString(string& userInput){
    for(int i = 0; i < userInput.length(); ++i){
        char curr = userInput.at(i);
        userInput.at(i) = tolower(curr);
    }
    return userInput;
}

void capitalizeName(string& pokemonName){
    if(islower(pokemonName.at(0)) == true){
        char curr = toupper(pokemonName.at(0));
        pokemonName.at(0) = curr;
    }
    for(int i = 1; i < pokemonName.length(); ++i){
        char curr = pokemonName.at(i);
        pokemonName.at(i) = tolower(curr);
    }
}

int main(){
vector<IPokemon*> Pokedex = {};
vector<IPokemon*> Encounterable = {};

cout << "Would you like to add a new pokemon?" << endl;
string userInput = "";
cin >> userInput;

while(lowerString(userInput) == "yes"){
     cout << "What is your pokemon's name?" << endl;
    string pokemonName = "";
    cin >> pokemonName;
    capitalizeName(pokemonName);

     cout << "What is your pokemon's type?" << endl;
    string pokemonType = "";
    cin >> pokemonType;
    lowerString(pokemonType);

    if(pokemonType == "fairy"){
        IPokemon* newPokemon = new CFairy(pokemonName);
        Pokedex.push_back(newPokemon);
    }
    else if(pokemonType == "water"){
        IPokemon* newPokemon = new CWater(pokemonName);
        Pokedex.push_back(newPokemon);
    }
    else{
        cout << "Invalid type. Will not add a new pokemon.." << endl;
    }


    cout << "Add another pokemon?" << endl;
    cin >> userInput;
}

cout << "\nFinished creating warriors.  Here are your new characters to play." << endl;

for(int i = 0; i < Pokedex.size(); ++i){
    IPokemon* currPokemon = Pokedex.at(i);
    cout << i+1 << ". " << endl;
    currPokemon->printPokemon();
    std::this_thread::sleep_for(std::chrono::milliseconds(500)); //pausing for time
}

cout << "\nLet's go out to our first battle!" << endl;
this_thread::sleep_for(chrono::seconds(1));


    return 0;
}