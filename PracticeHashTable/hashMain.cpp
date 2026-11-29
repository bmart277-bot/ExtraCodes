#include <iostream>
#include <ctime>
#include "hashTable.h"
using namespace std;

void generateElements(vector<int> & numbers){
    numbers.resize(maxSize);
    srand(rand() % 40);
    for(int i = 0; i < maxSize; ++i){
        numbers.at(i) = rand() % 151; 
    }
}

int main(){
vector<int> randNumbers;
hashTable testTable;
generateElements(randNumbers);

for(int i = 0; i < maxSize; ++i){
    cout << i+1 << " :" << randNumbers.at(i) << ", ";
}

cout << endl;

for(int i = 0; i < maxSize; ++i){
    testTable.insertElement(randNumbers.at(i));
}

testTable.printTable();


    return 0;
}