#include "hashTable.h"
#include <iostream>
using namespace std;

hashTable::hashTable(){
    for(int i = 0; i < maxSize; ++i){
        arr[i] = -999;
    }
    numItems = 0;
}

int hashTable::getElement(int index){
    if(index < 0 || index > maxSize){
        return -1;
    }

    return arr[index];
}

bool hashTable::containsElement(int element){
    for(int i = 0; i < maxSize; ++i){
        if(arr[i] == element){
            return true;
        }
    }
    return false;
}

bool hashTable::isEmpty(){
    if(numItems == 0){
        return true;
    }
    return false;
}

void hashTable::insertElement(int newElement){
    if(numItems == maxSize){
        return;
    }
    if(containsElement(newElement) == true){
        return;
    }
  
    int newIndex = computeHash(newElement);
    int i = 1;
    while(arr[newIndex] != -999){
        newIndex = ((newIndex + (i*i)) % maxSize);
        i = i+1;
    }

    arr[newIndex] = newElement;
    numItems++;
    return;
}

int hashTable::computeHash(int element){
    int hashIndex = 0;
    hashIndex = (element * (rand() % 10)) + 6;
    return (hashIndex % maxSize);
}

void hashTable::printTable(){
    for(int i = 0; i < maxSize; ++i){
        cout << i+1 << ": " << arr[i] << ", ";
    }
}