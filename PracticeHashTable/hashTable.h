#ifndef hashTable_h
#define hashTable_h
#include <iostream>
#include <vector>
using namespace std;

const int maxSize = 15;

class hashTable{
    public:
    hashTable();
    int getElement(int);
    bool containsElement(int);
    bool isEmpty();
    void insertElement(int);
    int computeHash(int);
    void printTable();

    private:
    int numItems;
    int arr[maxSize];
};
#endif